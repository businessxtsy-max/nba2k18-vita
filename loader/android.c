/* NBA 2K18 Vita loader -- minimal Android NativeActivity host
 *
 * The game is a NativeActivity app: it exports ANativeActivity_onCreate
 * (from Android's native_app_glue), which starts the game thread. That
 * thread waits on an ALooper for lifecycle commands (sent through a pipe)
 * and for input events from an AInputQueue. This file provides those
 * Android pieces, turns Vita buttons, sticks and touch into Android
 * gamepad and touch events, and serves APK assets from the data folder.
 */
#include <vitasdk.h>
#include <vitaGL.h>

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

#include "main.h"

extern SceUID looper_event_sema;
int pipe_readable(int fd);

/* ------------------------------------------------------------------ */
/* NDK structures                                                       */
/* ------------------------------------------------------------------ */

typedef struct ANativeActivityCallbacks {
  void (*onStart)(void *activity);
  void (*onResume)(void *activity);
  void *(*onSaveInstanceState)(void *activity, size_t *outSize);
  void (*onPause)(void *activity);
  void (*onStop)(void *activity);
  void (*onDestroy)(void *activity);
  void (*onWindowFocusChanged)(void *activity, int hasFocus);
  void (*onNativeWindowCreated)(void *activity, void *window);
  void (*onNativeWindowResized)(void *activity, void *window);
  void (*onNativeWindowRedrawNeeded)(void *activity, void *window);
  void (*onNativeWindowDestroyed)(void *activity, void *window);
  void (*onInputQueueCreated)(void *activity, void *queue);
  void (*onInputQueueDestroyed)(void *activity, void *queue);
  void (*onContentRectChanged)(void *activity, const void *rect);
  void (*onConfigurationChanged)(void *activity);
  void (*onLowMemory)(void *activity);
} ANativeActivityCallbacks;

typedef struct ANativeActivity {
  ANativeActivityCallbacks *callbacks;
  void *vm;
  void *env;
  void *clazz;
  const char *internalDataPath;
  const char *externalDataPath;
  int32_t sdkVersion;
  void *instance;
  void *assetManager;
  const char *obbPath;
} ANativeActivity;

/* ------------------------------------------------------------------ */
/* Input events                                                         */
/* ------------------------------------------------------------------ */

#define AINPUT_EVENT_TYPE_KEY    1
#define AINPUT_EVENT_TYPE_MOTION 2
#define AINPUT_SOURCE_GAMEPAD     0x00000401
#define AINPUT_SOURCE_TOUCHSCREEN 0x00001002
#define AINPUT_SOURCE_JOYSTICK    0x01000010

#define MAX_POINTERS 6
#define NUM_AXES 48

typedef struct {
  int type;
  int source;
  int action;
  int keycode;
  int pointer_count;
  int ids[MAX_POINTERS];
  float x[MAX_POINTERS];
  float y[MAX_POINTERS];
  float axes[NUM_AXES];
  long long time_ns;
} input_event;

#define QUEUE_SIZE 256

typedef struct {
  input_event *events[QUEUE_SIZE];
  int head, tail;
  SceUID lock;
} input_queue;

static input_queue g_queue;

static int queue_pending(void) {
  return g_queue.head != g_queue.tail;
}

static void queue_push(input_event *e) {
  sceKernelLockMutex(g_queue.lock, 1, NULL);
  int next = (g_queue.head + 1) % QUEUE_SIZE;
  if (next == g_queue.tail) {
    free(e); /* queue full: drop */
  } else {
    e->time_ns = sceKernelGetProcessTimeWide() * 1000LL;
    g_queue.events[g_queue.head] = e;
    g_queue.head = next;
  }
  sceKernelUnlockMutex(g_queue.lock, 1);
  sceKernelSignalSema(looper_event_sema, 1);
}

int bx_AInputQueue_getEvent(input_queue *q, input_event **out) {
  sceKernelLockMutex(g_queue.lock, 1, NULL);
  if (g_queue.head == g_queue.tail) {
    sceKernelUnlockMutex(g_queue.lock, 1);
    return -1;
  }
  *out = g_queue.events[g_queue.tail];
  g_queue.tail = (g_queue.tail + 1) % QUEUE_SIZE;
  sceKernelUnlockMutex(g_queue.lock, 1);
  return 0;
}

int bx_AInputQueue_preDispatchEvent(input_queue *q, input_event *e) { return 0; }
void bx_AInputQueue_finishEvent(input_queue *q, input_event *e, int handled) { free(e); }

int bx_AInputEvent_getType(input_event *e) { return e->type; }
int bx_AInputEvent_getSource(input_event *e) { return e->source; }
int bx_AKeyEvent_getAction(input_event *e) { return e->action; }
int bx_AKeyEvent_getKeyCode(input_event *e) { return e->keycode; }
int bx_AMotionEvent_getAction(input_event *e) { return e->action; }
size_t bx_AMotionEvent_getPointerCount(input_event *e) { return e->pointer_count; }
int bx_AMotionEvent_getPointerId(input_event *e, size_t i) { return e->ids[i]; }
SOFTFP float bx_AMotionEvent_getX(input_event *e, size_t i) { return e->x[i]; }
SOFTFP float bx_AMotionEvent_getRawY(input_event *e, size_t i) { return e->y[i]; }

SOFTFP float bx_AMotionEvent_getAxisValue(input_event *e, int axis, size_t i) {
  if (e->source == AINPUT_SOURCE_TOUCHSCREEN) {
    if (axis == 0) return e->x[i];
    if (axis == 1) return e->y[i];
    return 0.0f;
  }
  return (axis >= 0 && axis < NUM_AXES) ? e->axes[axis] : 0.0f;
}

/* ------------------------------------------------------------------ */
/* ALooper                                                              */
/* ------------------------------------------------------------------ */

#define INPUT_FD -2
#define MAX_LOOPER_FDS 8

typedef struct {
  int used;
  int fd;
  int ident;
  void *data;
} looper_entry;

static looper_entry looper_fds[MAX_LOOPER_FDS];
static int g_looper = 0x10001;

void *bx_ALooper_prepare(int opts) { return &g_looper; }

static int looper_add(int fd, int ident, void *data) {
  for (int i = 0; i < MAX_LOOPER_FDS; i++) {
    if (looper_fds[i].used && looper_fds[i].fd == fd) {
      looper_fds[i].ident = ident;
      looper_fds[i].data = data;
      return 1;
    }
  }
  for (int i = 0; i < MAX_LOOPER_FDS; i++) {
    if (!looper_fds[i].used) {
      looper_fds[i] = (looper_entry){ 1, fd, ident, data };
      return 1;
    }
  }
  return -1;
}

int bx_ALooper_addFd(void *looper, int fd, int ident, int events, void *callback, void *data) {
  debugPrintf("ALooper_addFd(fd=0x%x, ident=%d)\n", fd, ident);
  return looper_add(fd, ident, data);
}

void bx_AInputQueue_attachLooper(void *queue, void *looper, int ident, void *callback, void *data) {
  debugPrintf("AInputQueue_attachLooper(ident=%d)\n", ident);
  looper_add(INPUT_FD, ident, data);
}

void bx_AInputQueue_detachLooper(void *queue) {
  for (int i = 0; i < MAX_LOOPER_FDS; i++)
    if (looper_fds[i].used && looper_fds[i].fd == INPUT_FD)
      looper_fds[i].used = 0;
}

int bx_ALooper_pollAll(int timeout_ms, int *out_fd, int *out_events, void **out_data) {
  SceUInt64 start = sceKernelGetProcessTimeWide();
  while (1) {
    for (int i = 0; i < MAX_LOOPER_FDS; i++) {
      looper_entry *e = &looper_fds[i];
      if (!e->used)
        continue;
      int ready = (e->fd == INPUT_FD) ? queue_pending() : pipe_readable(e->fd);
      if (ready) {
        if (out_fd) *out_fd = e->fd;
        if (out_events) *out_events = 1; /* ALOOPER_EVENT_INPUT */
        if (out_data) *out_data = e->data;
        return e->ident;
      }
    }
    if (timeout_ms == 0)
      return -3; /* ALOOPER_POLL_TIMEOUT */
    SceUInt wait = 16000;
    if (timeout_ms > 0) {
      SceUInt64 elapsed = sceKernelGetProcessTimeWide() - start;
      if (elapsed >= (SceUInt64)timeout_ms * 1000)
        return -3;
      SceUInt64 left = (SceUInt64)timeout_ms * 1000 - elapsed;
      if (left < wait) wait = left;
    }
    sceKernelWaitSema(looper_event_sema, 1, &wait);
  }
}

/* ------------------------------------------------------------------ */
/* AConfiguration, ANativeWindow, ANativeActivity helpers               */
/* ------------------------------------------------------------------ */

void *bx_AConfiguration_new(void) { return calloc(1, 64); }
void bx_AConfiguration_delete(void *c) { free(c); }
void bx_AConfiguration_fromAssetManager(void *c, void *am) {}
void bx_AConfiguration_getLanguage(void *c, char *out) { out[0] = 'e'; out[1] = 'n'; }

static int g_window = 0x57494E44;
int bx_ANativeWindow_setBuffersGeometry(void *w, int width, int height, int fmt) { return 0; }
void bx_ANativeActivity_setWindowFlags(void *a, uint32_t add, uint32_t remove) {}

/* ------------------------------------------------------------------ */
/* AAssetManager: assets are the APK's assets/ folder, copied to        */
/* ux0:data/nba2k18/assets                                              */
/* ------------------------------------------------------------------ */

#define ASSET_ROOT DATA_PATH "/assets/"

typedef struct {
  FILE *f;
  long length;
  char path[512];
} asset;

typedef struct {
  SceUID dfd;
  char name[256];
} asset_dir;

static int g_asset_manager = 0x41534D47;

void *bx_AAssetManager_fromJava(void *env, void *obj) { return &g_asset_manager; }

asset *bx_AAssetManager_open(void *am, const char *name, int mode) {
  char path[512];
  snprintf(path, sizeof(path), ASSET_ROOT "%s", name);
  FILE *f = fopen(path, "rb");
  debugPrintf("AAssetManager_open(%s) -> %s\n", name, f ? "ok" : "FAIL");
  if (!f)
    return NULL;
  asset *a = calloc(1, sizeof(asset));
  a->f = f;
  strncpy(a->path, path, sizeof(a->path) - 1);
  fseek(f, 0, SEEK_END);
  a->length = ftell(f);
  fseek(f, 0, SEEK_SET);
  return a;
}

int bx_AAsset_read(asset *a, void *buf, size_t n) { return fread(buf, 1, n, a->f); }
long bx_AAsset_getLength(asset *a) { return a->length; }
void bx_AAsset_close(asset *a) { fclose(a->f); free(a); }

/* Returning a real descriptor lets the game read the asset with read(). */
int bx_AAsset_openFileDescriptor(asset *a, long *start, long *length) {
  int fd = sceIoOpen(a->path, SCE_O_RDONLY, 0);
  *start = 0;
  *length = a->length;
  return fd < 0 ? -1 : fd;
}

int bx_AAsset_openFileDescriptor64(asset *a, long long *start, long long *length) {
  long s, l;
  int fd = bx_AAsset_openFileDescriptor(a, &s, &l);
  *start = s;
  *length = l;
  return fd;
}

asset_dir *bx_AAssetManager_openDir(void *am, const char *dir) {
  char path[512];
  snprintf(path, sizeof(path), ASSET_ROOT "%s", dir);
  asset_dir *d = calloc(1, sizeof(asset_dir));
  d->dfd = sceIoDopen(path);
  strncpy(d->name, path, sizeof(d->name) - 1);
  return d;
}

const char *bx_AAssetDir_getNextFileName(asset_dir *d) {
  static SceIoDirent ent;
  if (d->dfd < 0)
    return NULL;
  while (sceIoDread(d->dfd, &ent) > 0) {
    if (!SCE_S_ISDIR(ent.d_stat.st_mode))
      return ent.d_name;
  }
  return NULL;
}

void bx_AAssetDir_rewind(asset_dir *d) {
  if (d->dfd >= 0)
    sceIoDclose(d->dfd);
  d->dfd = sceIoDopen(d->name);
}

void bx_AAssetDir_close(asset_dir *d) {
  if (d->dfd >= 0)
    sceIoDclose(d->dfd);
  free(d);
}

/* ------------------------------------------------------------------ */
/* Vita input -> Android events                                         */
/* ------------------------------------------------------------------ */

/* Android gamepad key codes */
static const struct { uint32_t vita; int android; } button_map[] = {
  { SCE_CTRL_CROSS,    96 },  /* BUTTON_A */
  { SCE_CTRL_CIRCLE,   97 },  /* BUTTON_B */
  { SCE_CTRL_SQUARE,   99 },  /* BUTTON_X */
  { SCE_CTRL_TRIANGLE, 100 }, /* BUTTON_Y */
  { SCE_CTRL_L1,       102 }, /* BUTTON_L1 */
  { SCE_CTRL_R1,       103 }, /* BUTTON_R1 */
  { SCE_CTRL_START,    108 }, /* BUTTON_START */
  { SCE_CTRL_SELECT,   109 }, /* BUTTON_SELECT */
  { SCE_CTRL_UP,       19 },  /* DPAD_UP */
  { SCE_CTRL_DOWN,     20 },  /* DPAD_DOWN */
  { SCE_CTRL_LEFT,     21 },  /* DPAD_LEFT */
  { SCE_CTRL_RIGHT,    22 },  /* DPAD_RIGHT */
};

#define AXIS_X 0
#define AXIS_Y 1
#define AXIS_Z 11
#define AXIS_RZ 14
#define AXIS_LTRIGGER 17
#define AXIS_RTRIGGER 18

static float stick(uint8_t v) {
  float f = ((int)v - 128) / 127.0f;
  if (fabsf(f) < 0.15f) return 0.0f; /* deadzone */
  return f > 1.0f ? 1.0f : (f < -1.0f ? -1.0f : f);
}

static void push_key(int keycode, int down) {
  input_event *e = calloc(1, sizeof(input_event));
  e->type = AINPUT_EVENT_TYPE_KEY;
  e->source = AINPUT_SOURCE_GAMEPAD;
  e->action = down ? 0 : 1;
  e->keycode = keycode;
  queue_push(e);
}

static void push_axes(float lx, float ly, float rx, float ry, float lt, float rt) {
  input_event *e = calloc(1, sizeof(input_event));
  e->type = AINPUT_EVENT_TYPE_MOTION;
  e->source = AINPUT_SOURCE_JOYSTICK;
  e->action = 2; /* ACTION_MOVE */
  e->pointer_count = 1;
  e->axes[AXIS_X] = lx;
  e->axes[AXIS_Y] = ly;
  e->axes[AXIS_Z] = rx;
  e->axes[AXIS_RZ] = ry;
  e->axes[AXIS_LTRIGGER] = lt;
  e->axes[AXIS_RTRIGGER] = rt;
  queue_push(e);
}

static SceTouchPanelInfo front_panel, back_panel;

typedef struct { int down; int id; float x, y; } touch_state;
static touch_state touches[MAX_POINTERS];

static void push_touch_event(int action, int index) {
  input_event *e = calloc(1, sizeof(input_event));
  e->type = AINPUT_EVENT_TYPE_MOTION;
  e->source = AINPUT_SOURCE_TOUCHSCREEN;
  int n = 0;
  for (int i = 0; i < MAX_POINTERS; i++) {
    if (touches[i].down || i == index) {
      if (i == index)
        e->action = action | (n << 8);
      e->ids[n] = i;
      e->x[n] = touches[i].x;
      e->y[n] = touches[i].y;
      n++;
    }
  }
  e->pointer_count = n;
  queue_push(e);
}

static void poll_touch(void) {
  SceTouchData t;
  sceTouchPeek(SCE_TOUCH_PORT_FRONT, &t, 1);
  int seen[MAX_POINTERS] = { 0 };
  for (int r = 0; r < (int)t.reportNum && r < MAX_POINTERS; r++) {
    float x = (t.report[r].x - front_panel.minAaX) * (float)SCREEN_W / (front_panel.maxAaX - front_panel.minAaX);
    float y = (t.report[r].y - front_panel.minAaY) * (float)SCREEN_H / (front_panel.maxAaY - front_panel.minAaY);
    int slot = -1;
    for (int i = 0; i < MAX_POINTERS; i++)
      if (touches[i].down && touches[i].id == t.report[r].id) slot = i;
    if (slot < 0) {
      for (int i = 0; i < MAX_POINTERS; i++)
        if (!touches[i].down) { slot = i; break; }
      if (slot < 0) continue;
      touches[slot] = (touch_state){ 0, t.report[r].id, x, y };
      int any = 0;
      for (int i = 0; i < MAX_POINTERS; i++) any |= touches[i].down;
      push_touch_event(any ? 5 /* POINTER_DOWN */ : 0 /* DOWN */, slot);
      touches[slot].down = 1;
    } else if (touches[slot].x != x || touches[slot].y != y) {
      touches[slot].x = x;
      touches[slot].y = y;
      push_touch_event(2 /* MOVE */, -1);
    }
    seen[slot] = 1;
  }
  for (int i = 0; i < MAX_POINTERS; i++) {
    if (touches[i].down && !seen[i]) {
      int others = 0;
      for (int j = 0; j < MAX_POINTERS; j++) others += (j != i && touches[j].down);
      push_touch_event(others ? 6 /* POINTER_UP */ : 1 /* UP */, i);
      touches[i].down = 0;
    }
  }
}

static void input_loop(void) {
  SceCtrlData pad, old;
  memset(&old, 0, sizeof(old));
  float last_axes[6] = { 0 };

  while (1) {
    sceCtrlPeekBufferPositiveExt2(0, &pad, 1);

    for (unsigned i = 0; i < sizeof(button_map) / sizeof(button_map[0]); i++) {
      uint32_t b = button_map[i].vita;
      if ((pad.buttons & b) != (old.buttons & b))
        push_key(button_map[i].android, (pad.buttons & b) != 0);
    }

    /* Rear touchpad halves act as L2 / R2 triggers. */
    SceTouchData back;
    sceTouchPeek(SCE_TOUCH_PORT_BACK, &back, 1);
    float lt = 0.0f, rt = 0.0f;
    int mid = (back_panel.minAaX + back_panel.maxAaX) / 2;
    for (int r = 0; r < (int)back.reportNum; r++) {
      if (back.report[r].x < mid) lt = 1.0f; else rt = 1.0f;
    }

    float axes[6] = { stick(pad.lx), stick(pad.ly), stick(pad.rx), stick(pad.ry), lt, rt };
    if (memcmp(axes, last_axes, sizeof(axes)) != 0) {
      push_axes(axes[0], axes[1], axes[2], axes[3], axes[4], axes[5]);
      memcpy(last_axes, axes, sizeof(axes));
    }

    poll_touch();
    old = pad;
    sceKernelDelayThread(8000);
  }
}

/* ------------------------------------------------------------------ */
/* Host                                                                 */
/* ------------------------------------------------------------------ */

static ANativeActivityCallbacks g_callbacks;
static ANativeActivity g_activity;

void android_host_run(void) {
  g_queue.lock = sceKernelCreateMutex("inputq", 0, 0, NULL);

  sceCtrlSetSamplingModeExt(SCE_CTRL_MODE_ANALOG_WIDE);
  sceTouchSetSamplingState(SCE_TOUCH_PORT_FRONT, SCE_TOUCH_SAMPLING_STATE_START);
  sceTouchSetSamplingState(SCE_TOUCH_PORT_BACK, SCE_TOUCH_SAMPLING_STATE_START);
  sceTouchGetPanelInfo(SCE_TOUCH_PORT_FRONT, &front_panel);
  sceTouchGetPanelInfo(SCE_TOUCH_PORT_BACK, &back_panel);

  memset(&g_activity, 0, sizeof(g_activity));
  g_activity.callbacks = &g_callbacks;
  g_activity.vm = jni_get_vm();
  g_activity.env = jni_get_env();
  g_activity.clazz = jni_activity_object();
  g_activity.internalDataPath = DATA_PATH "/files";
  g_activity.externalDataPath = DATA_PATH "/files";
  g_activity.sdkVersion = 19;
  g_activity.assetManager = &g_asset_manager;
  g_activity.obbPath = DATA_PATH "/obb";

  /* JNI_OnLoad first, like Android's System.loadLibrary would. */
  int (*JNI_OnLoad)(void *vm, void *reserved) = (void *)so_symbol(&game_mod, "JNI_OnLoad");
  if (JNI_OnLoad) {
    debugPrintf("Calling JNI_OnLoad\n");
    JNI_OnLoad(jni_get_vm(), NULL);
  }

  void (*onCreate)(ANativeActivity *, void *, size_t) =
      (void *)so_symbol(&game_mod, "ANativeActivity_onCreate");
  if (!onCreate)
    fatal_error("ANativeActivity_onCreate not found in the game library.");

  debugPrintf("Calling ANativeActivity_onCreate\n");
  onCreate(&g_activity, NULL, 0);

  /* Replay Android's normal startup sequence. Each glue callback blocks
     until the game thread acknowledges it. */
  if (g_callbacks.onStart) { debugPrintf("onStart\n"); g_callbacks.onStart(&g_activity); }
  if (g_callbacks.onResume) { debugPrintf("onResume\n"); g_callbacks.onResume(&g_activity); }
  if (g_callbacks.onInputQueueCreated) {
    debugPrintf("onInputQueueCreated\n");
    g_callbacks.onInputQueueCreated(&g_activity, &g_queue);
  }
  if (g_callbacks.onNativeWindowCreated) {
    debugPrintf("onNativeWindowCreated\n");
    g_callbacks.onNativeWindowCreated(&g_activity, &g_window);
  }
  if (g_callbacks.onWindowFocusChanged) {
    debugPrintf("onWindowFocusChanged\n");
    g_callbacks.onWindowFocusChanged(&g_activity, 1);
  }

  debugPrintf("Startup sequence sent; feeding input\n");
  input_loop();
}
