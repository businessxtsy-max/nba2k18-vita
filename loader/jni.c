/* NBA 2K18 Vita loader -- fake Java environment
 *
 * There is no Java on the Vita, so the game's JNI calls land here. Each
 * method the game looks up is logged with its signature; the handful the
 * game needs to start (paths, package name, settings defaults) get real
 * answers, while store, Google Play and online calls report "unavailable".
 * Unhandled JNI functions log their slot number (see jni_stubs.h).
 */
#include <vitasdk.h>

#include <stdio.h>
#include <stdlib.h>
#include <stdarg.h>
#include <string.h>

#include "main.h"

#define PKG "com.t2ksports.nba2k18and"
#define N_ENV 233
#define N_VM 8

static uintptr_t env_table[N_ENV];
static uintptr_t vm_table[N_VM];
static uintptr_t *fake_env = env_table;
static uintptr_t *fake_vm = vm_table;

/* ---- Objects: strings are plain C strings; other objects are tagged ---- */

#define OBJ_MAGIC 0x4A4F424A /* 'JOBJ' */

typedef struct {
  uint32_t magic;
  const char *kind;
  char str[256];
} fake_object;

static fake_object *make_obj(const char *kind, const char *str) {
  fake_object *o = calloc(1, sizeof(fake_object));
  o->magic = OBJ_MAGIC;
  o->kind = kind;
  if (str)
    strncpy(o->str, str, sizeof(o->str) - 1);
  return o;
}

static int is_obj(void *p, const char *kind) {
  fake_object *o = p;
  return o && o->magic == OBJ_MAGIC && (!kind || strcmp(o->kind, kind) == 0);
}

static fake_object *activity_obj, *dummy_class;

typedef struct {
  int length;
  int elem_size;
  uint8_t data[];
} fake_array;

typedef struct {
  char name[64];
  char sig[256];
  int is_static;
} method_id;

/* ---- Argument helpers ---- */

/* Advance through a JNI signature, returning the type char of each arg. */
static const char *next_arg(const char *p, char *type) {
  if (*p == '(') p++;
  if (*p == ')' || !*p) { *type = 0; return p; }
  const char *start = p;
  while (*p == '[') p++;
  if (*p == 'L') { while (*p && *p != ';') p++; }
  p++;
  *type = (*start == '[') ? 'L' : *start;
  return p;
}

typedef union { int i; long long j; float f; double d; void *l; } jvalue_any;

/* Read up to 8 arguments out of a va_list following the method signature.
   Under the softfp ABI, float varargs arrive promoted to double. */
static int read_args(const char *sig, va_list ap, jvalue_any *out) {
  int n = 0;
  char t;
  const char *p = sig;
  while (n < 8 && (p = next_arg(p, &t)) && t) {
    switch (t) {
      case 'J': out[n].j = va_arg(ap, long long); break;
      case 'F': out[n].f = (float)va_arg(ap, double); break;
      case 'D': out[n].d = va_arg(ap, double); break;
      case 'L': out[n].l = va_arg(ap, void *); break;
      default:  out[n].i = va_arg(ap, int); break;
    }
    n++;
  }
  return n;
}

/* ---- The method dispatcher ---- */

typedef enum { R_VOID, R_INT, R_LONG, R_FLOAT, R_DOUBLE, R_OBJ } ret_kind;

static jvalue_any dispatch(void *obj, method_id *m, ret_kind rk, va_list ap) {
  jvalue_any a[8];
  memset(a, 0, sizeof(a));
  int n = read_args(m->sig, ap, a);
  jvalue_any r;
  memset(&r, 0, sizeof(r));
  const char *name = m->name;

  if (!strcmp(name, "getCocos2dxPackageName") || !strcmp(name, "getPackageName")) {
    r.l = PKG;
  } else if (!strcmp(name, "getDPI")) {
    r.i = 220;
  } else if (!strcmp(name, "getBackgroundMusicVolume") || !strcmp(name, "getEffectsVolume")) {
    r.f = 1.0f;
  } else if (!strcmp(name, "getBoolForKey") || !strcmp(name, "getIntegerForKey")) {
    r.i = n >= 2 ? a[1].i : 0;
  } else if (!strcmp(name, "getFloatForKey")) {
    r.f = n >= 2 ? a[1].f : 0.0f;
  } else if (!strcmp(name, "getDoubleForKey")) {
    r.d = n >= 2 ? a[1].d : 0.0;
  } else if (!strcmp(name, "getStringForKey")) {
    r.l = n >= 2 ? a[1].l : NULL;
  } else if (!strcmp(name, "getDir")) {
    char path[256];
    snprintf(path, sizeof(path), DATA_PATH "/%s", n >= 1 && a[0].l ? (char *)a[0].l : "dir");
    sceIoMkdir(path, 0777);
    r.l = make_obj("File", path);
  } else if (!strcmp(name, "getFilesDir") || !strcmp(name, "getExternalFilesDir")) {
    r.l = make_obj("File", DATA_PATH "/files");
  } else if (!strcmp(name, "getCacheDir") || !strcmp(name, "getExternalCacheDir")) {
    r.l = make_obj("File", DATA_PATH "/cache");
  } else if (!strcmp(name, "getObbDir")) {
    r.l = make_obj("File", DATA_PATH "/obb");
  } else if (!strcmp(name, "getExternalStorageDirectory")) {
    r.l = make_obj("File", DATA_PATH "/sdcard");
  } else if (!strcmp(name, "getAbsolutePath") || !strcmp(name, "getPath") || !strcmp(name, "toString")) {
    r.l = is_obj(obj, "File") ? ((fake_object *)obj)->str : "";
  } else if (!strcmp(name, "getString") && strstr(m->sig, "ContentResolver")) {
    r.l = "5649544130303031"; /* android_id */
  } else if (!strcmp(name, "getApplication") || !strcmp(name, "getContentResolver") ||
             !strcmp(name, "getClassLoader") || !strcmp(name, "getClass") ||
             !strcmp(name, "getApplicationContext")) {
    r.l = activity_obj;
  } else if (rk == R_OBJ) {
    r.l = NULL;
  }

  debugPrintf("JNI call %s%s %s -> 0x%x\n", m->is_static ? "static " : "", name, m->sig, r.i);
  return r;
}

/* ---- JNIEnv functions ---- */

static void *FindClass(void *env, const char *name) {
  debugPrintf("JNI FindClass %s\n", name);
  return dummy_class;
}

static method_id *make_method(const char *name, const char *sig, int is_static) {
  method_id *m = calloc(1, sizeof(method_id));
  strncpy(m->name, name, sizeof(m->name) - 1);
  strncpy(m->sig, sig, sizeof(m->sig) - 1);
  m->is_static = is_static;
  return m;
}

static void *GetMethodID(void *env, void *cls, const char *name, const char *sig) {
  return make_method(name, sig, 0);
}

static void *GetStaticMethodID(void *env, void *cls, const char *name, const char *sig) {
  return make_method(name, sig, 1);
}

static void *GetFieldID(void *env, void *cls, const char *name, const char *sig) {
  debugPrintf("JNI GetFieldID %s %s\n", name, sig);
  return make_method(name, sig, 0);
}

static void *GetStaticFieldID(void *env, void *cls, const char *name, const char *sig) {
  debugPrintf("JNI GetStaticFieldID %s %s\n", name, sig);
  return make_method(name, sig, 1);
}

#define CALL_V(rtype, field, rk) \
  static SOFTFP rtype CallMethodV_##rk(void *env, void *obj, method_id *m, va_list ap) { \
    return dispatch(obj, m, rk, ap).field; \
  } \
  static rtype CallMethod_##rk(void *env, void *obj, method_id *m, ...) { \
    va_list ap; va_start(ap, m); \
    rtype r = dispatch(obj, m, rk, ap).field; \
    va_end(ap); return r; \
  }

CALL_V(void *, l, R_OBJ)
CALL_V(int, i, R_INT)
CALL_V(long long, j, R_LONG)
CALL_V(float, f, R_FLOAT)
CALL_V(double, d, R_DOUBLE)

static void CallVoidMethodV(void *env, void *obj, method_id *m, va_list ap) {
  dispatch(obj, m, R_VOID, ap);
}

static void CallVoidMethod(void *env, void *obj, method_id *m, ...) {
  va_list ap;
  va_start(ap, m);
  dispatch(obj, m, R_VOID, ap);
  va_end(ap);
}

static void *NewObjectV(void *env, void *cls, method_id *m, va_list ap) {
  debugPrintf("JNI NewObject %s\n", m->sig);
  return make_obj("Object", NULL);
}

static void *NewObject(void *env, void *cls, method_id *m, ...) {
  return make_obj("Object", NULL);
}

static void *NewStringUTF(void *env, const char *s) {
  return s ? strdup(s) : NULL;
}

static const char *GetStringUTFChars(void *env, const char *s, int *is_copy) {
  if (is_copy) *is_copy = 0;
  return s ? s : "";
}

static int GetStringUTFLength(void *env, const char *s) {
  return s ? strlen(s) : 0;
}

static void *new_array(int len, int elem) {
  fake_array *a = calloc(1, sizeof(fake_array) + len * elem);
  a->length = len;
  a->elem_size = elem;
  return a;
}

static void *NewByteArray(void *env, int len) { return new_array(len, 1); }
static void *NewIntArray(void *env, int len) { return new_array(len, 4); }
static void *NewFloatArray(void *env, int len) { return new_array(len, 4); }
static void *NewObjectArray(void *env, int len, void *cls, void *init) {
  fake_array *a = new_array(len, sizeof(void *));
  for (int i = 0; i < len; i++) ((void **)a->data)[i] = init;
  return a;
}

static int GetArrayLength(void *env, fake_array *a) { return a ? a->length : 0; }
static void *GetArrayElements(void *env, fake_array *a, int *is_copy) {
  if (is_copy) *is_copy = 0;
  return a ? a->data : NULL;
}
static void ReleaseArrayElements(void *env, fake_array *a, void *elems, int mode) {}
static void GetArrayRegion(void *env, fake_array *a, int start, int len, void *buf) {
  memcpy(buf, a->data + start * a->elem_size, len * a->elem_size);
}
static void SetArrayRegion(void *env, fake_array *a, int start, int len, const void *buf) {
  memcpy(a->data + start * a->elem_size, buf, len * a->elem_size);
}
static void *GetObjectArrayElement(void *env, fake_array *a, int i) {
  return ((void **)a->data)[i];
}
static void SetObjectArrayElement(void *env, fake_array *a, int i, void *v) {
  ((void **)a->data)[i] = v;
}

typedef struct { const char *name; const char *sig; void *fn; } native_method;

static int RegisterNatives(void *env, void *cls, native_method *m, int n) {
  for (int i = 0; i < n; i++)
    debugPrintf("JNI RegisterNatives %s %s\n", m[i].name, m[i].sig);
  return 0;
}

static void *GetObjectClass(void *env, void *obj) { return dummy_class; }
static void *NewGlobalRef(void *env, void *obj) { return obj; }
static int IsSameObject(void *env, void *a, void *b) { return a == b; }
static int GetJavaVM(void *env, void **vm) { *vm = fake_vm; return 0; }
static int ExceptionCheck(void *env) { return 0; }
static void *ExceptionOccurred(void *env) { return NULL; }

/* ---- JavaVM ---- */

static int GetEnv(void *vm, void **env, int version) {
  *env = &fake_env;
  return 0;
}

static int AttachCurrentThread(void *vm, void **env, void *args) {
  *env = &fake_env;
  return 0;
}

#include "jni_stubs.h"

static void setup_tables(void) {
  for (int i = 0; i < N_ENV; i++)
    env_table[i] = (uintptr_t)jni_stubs[i];

  env_table[4] = (uintptr_t)ret0;                 /* GetVersion -> fine */
  env_table[6] = (uintptr_t)FindClass;
  env_table[15] = (uintptr_t)ExceptionOccurred;
  env_table[16] = (uintptr_t)ret0;                /* ExceptionDescribe */
  env_table[17] = (uintptr_t)ret0;                /* ExceptionClear */
  env_table[19] = (uintptr_t)ret0;                /* PushLocalFrame */
  env_table[20] = (uintptr_t)ret0;                /* PopLocalFrame */
  env_table[21] = (uintptr_t)NewGlobalRef;
  env_table[22] = (uintptr_t)ret0;                /* DeleteGlobalRef */
  env_table[23] = (uintptr_t)ret0;                /* DeleteLocalRef */
  env_table[24] = (uintptr_t)IsSameObject;
  env_table[25] = (uintptr_t)NewGlobalRef;        /* NewLocalRef */
  env_table[26] = (uintptr_t)ret0;                /* EnsureLocalCapacity */
  env_table[28] = (uintptr_t)NewObject;
  env_table[29] = (uintptr_t)NewObjectV;
  env_table[31] = (uintptr_t)GetObjectClass;
  env_table[32] = (uintptr_t)ret1;                /* IsInstanceOf */
  env_table[33] = (uintptr_t)GetMethodID;

  /* Call<Type>Method / V for Object, Boolean, Byte, Char, Short, Int,
     Long, Float, Double, Void (slots 34..63, A variants left as stubs) */
  env_table[34] = (uintptr_t)CallMethod_R_OBJ;   env_table[35] = (uintptr_t)CallMethodV_R_OBJ;
  for (int base = 37; base <= 49; base += 3) {
    env_table[base] = (uintptr_t)CallMethod_R_INT;
    env_table[base + 1] = (uintptr_t)CallMethodV_R_INT;
  }
  env_table[52] = (uintptr_t)CallMethod_R_LONG;  env_table[53] = (uintptr_t)CallMethodV_R_LONG;
  env_table[55] = (uintptr_t)CallMethod_R_FLOAT; env_table[56] = (uintptr_t)CallMethodV_R_FLOAT;
  env_table[58] = (uintptr_t)CallMethod_R_DOUBLE; env_table[59] = (uintptr_t)CallMethodV_R_DOUBLE;
  env_table[61] = (uintptr_t)CallVoidMethod;     env_table[62] = (uintptr_t)CallVoidMethodV;

  env_table[94] = (uintptr_t)GetFieldID;
  env_table[113] = (uintptr_t)GetStaticMethodID;
  env_table[114] = (uintptr_t)CallMethod_R_OBJ;  env_table[115] = (uintptr_t)CallMethodV_R_OBJ;
  for (int base = 117; base <= 129; base += 3) {
    env_table[base] = (uintptr_t)CallMethod_R_INT;
    env_table[base + 1] = (uintptr_t)CallMethodV_R_INT;
  }
  env_table[132] = (uintptr_t)CallMethod_R_LONG;  env_table[133] = (uintptr_t)CallMethodV_R_LONG;
  env_table[135] = (uintptr_t)CallMethod_R_FLOAT; env_table[136] = (uintptr_t)CallMethodV_R_FLOAT;
  env_table[138] = (uintptr_t)CallMethod_R_DOUBLE; env_table[139] = (uintptr_t)CallMethodV_R_DOUBLE;
  env_table[141] = (uintptr_t)CallVoidMethod;     env_table[142] = (uintptr_t)CallVoidMethodV;
  env_table[144] = (uintptr_t)GetStaticFieldID;

  env_table[167] = (uintptr_t)NewStringUTF;
  env_table[168] = (uintptr_t)GetStringUTFLength;
  env_table[169] = (uintptr_t)GetStringUTFChars;
  env_table[170] = (uintptr_t)ret0;               /* ReleaseStringUTFChars */
  env_table[171] = (uintptr_t)GetArrayLength;
  env_table[172] = (uintptr_t)NewObjectArray;
  env_table[173] = (uintptr_t)GetObjectArrayElement;
  env_table[174] = (uintptr_t)SetObjectArrayElement;
  env_table[176] = (uintptr_t)NewByteArray;
  env_table[179] = (uintptr_t)NewIntArray;
  env_table[181] = (uintptr_t)NewFloatArray;
  for (int i = 183; i <= 190; i++) env_table[i] = (uintptr_t)GetArrayElements;
  for (int i = 191; i <= 198; i++) env_table[i] = (uintptr_t)ReleaseArrayElements;
  for (int i = 199; i <= 206; i++) env_table[i] = (uintptr_t)GetArrayRegion;
  for (int i = 207; i <= 214; i++) env_table[i] = (uintptr_t)SetArrayRegion;
  env_table[215] = (uintptr_t)RegisterNatives;
  env_table[216] = (uintptr_t)ret0;               /* UnregisterNatives */
  env_table[217] = (uintptr_t)ret0;               /* MonitorEnter */
  env_table[218] = (uintptr_t)ret0;               /* MonitorExit */
  env_table[219] = (uintptr_t)GetJavaVM;
  env_table[222] = (uintptr_t)GetArrayElements;   /* GetPrimitiveArrayCritical */
  env_table[223] = (uintptr_t)ReleaseArrayElements;
  env_table[226] = (uintptr_t)NewGlobalRef;       /* NewWeakGlobalRef */
  env_table[227] = (uintptr_t)ret0;               /* DeleteWeakGlobalRef */
  env_table[228] = (uintptr_t)ExceptionCheck;

  for (int i = 0; i < N_VM; i++)
    vm_table[i] = (uintptr_t)ret0;
  vm_table[4] = (uintptr_t)AttachCurrentThread;
  vm_table[5] = (uintptr_t)ret0;                  /* DetachCurrentThread */
  vm_table[6] = (uintptr_t)GetEnv;
  vm_table[7] = (uintptr_t)AttachCurrentThread;   /* ...AsDaemon */
}

static int initialized = 0;

static void ensure_init(void) {
  if (!initialized) {
    initialized = 1;
    activity_obj = make_obj("Activity", NULL);
    dummy_class = make_obj("Class", NULL);
    setup_tables();
  }
}

/* JNIEnv* and JavaVM* are pointers to pointers to function tables. */
void *jni_get_vm(void) { ensure_init(); return &fake_vm; }
void *jni_get_env(void) { ensure_init(); return &fake_env; }
void *jni_activity_object(void) { ensure_init(); return activity_obj; }
