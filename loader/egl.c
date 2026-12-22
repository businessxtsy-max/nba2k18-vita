/* NBA 2K18 Vita loader -- EGL on top of vitaGL
 *
 * vitaGL owns the one and only display surface, so EGL here just hands
 * out fixed handles and forwards buffer swaps.
 */
#include <vitasdk.h>
#include <vitaGL.h>
#include <string.h>

#include "main.h"

#define EGL_TRUE 1
#define EGL_SUCCESS 0x3000
#define EGL_BUFFER_SIZE 0x3020
#define EGL_ALPHA_SIZE 0x3021
#define EGL_BLUE_SIZE 0x3022
#define EGL_GREEN_SIZE 0x3023
#define EGL_RED_SIZE 0x3024
#define EGL_DEPTH_SIZE 0x3025
#define EGL_STENCIL_SIZE 0x3026
#define EGL_CONFIG_ID 0x3028
#define EGL_NATIVE_VISUAL_ID 0x302E
#define EGL_SAMPLES 0x3031
#define EGL_SAMPLE_BUFFERS 0x3032
#define EGL_SURFACE_TYPE 0x3033
#define EGL_RENDERABLE_TYPE 0x3040
#define EGL_HEIGHT 0x3056
#define EGL_WIDTH 0x3057

static int egl_display = 0x45474C44, egl_config = 0x45474C43,
           egl_surface = 0x45474C53, egl_context = 0x45474C58;

void *bx_eglGetDisplay(void *native) { return &egl_display; }

int bx_eglInitialize(void *d, int *major, int *minor) {
  if (major) *major = 1;
  if (minor) *minor = 4;
  return EGL_TRUE;
}

int bx_eglChooseConfig(void *d, const int *attribs, void **configs, int size, int *num) {
  if (configs && size > 0)
    configs[0] = &egl_config;
  if (num)
    *num = 1;
  return EGL_TRUE;
}

int bx_eglGetConfigAttrib(void *d, void *c, int attr, int *value) {
  switch (attr) {
    case EGL_RED_SIZE: case EGL_GREEN_SIZE: case EGL_BLUE_SIZE: case EGL_ALPHA_SIZE:
      *value = 8; break;
    case EGL_BUFFER_SIZE: *value = 32; break;
    case EGL_DEPTH_SIZE: *value = 24; break;
    case EGL_STENCIL_SIZE: *value = 8; break;
    case EGL_RENDERABLE_TYPE: *value = 0x44; break; /* ES2 | ES3 */
    case EGL_SURFACE_TYPE: *value = 0x4; break;     /* WINDOW */
    case EGL_CONFIG_ID: *value = 1; break;
    default: *value = 0; break;
  }
  return EGL_TRUE;
}

void *bx_eglCreateWindowSurface(void *d, void *c, void *w, const int *a) { return &egl_surface; }
void *bx_eglCreateContext(void *d, void *c, void *share, const int *a) { return &egl_context; }
int bx_eglMakeCurrent(void *d, void *draw, void *read, void *ctx) { return EGL_TRUE; }
int bx_eglDestroyContext(void *d, void *c) { return EGL_TRUE; }
int bx_eglDestroySurface(void *d, void *s) { return EGL_TRUE; }
void *bx_eglGetCurrentSurface(int which) { return &egl_surface; }

int bx_eglQuerySurface(void *d, void *s, int attr, int *value) {
  if (attr == EGL_WIDTH) *value = SCREEN_W;
  else if (attr == EGL_HEIGHT) *value = SCREEN_H;
  else *value = 0;
  return EGL_TRUE;
}

int bx_eglSwapBuffers(void *d, void *s) {
  vglSwapBuffers(GL_FALSE);
  return EGL_TRUE;
}

void *bx_eglGetProcAddress(const char *name) {
  uintptr_t p = import_lookup(name);
  if (!p)
    debugPrintf("eglGetProcAddress: missing %s\n", name);
  return (void *)p;
}

uintptr_t egl_lookup_proc(const char *name) {
  return import_lookup(name);
}

/* ES 3.0 calls vitaGL lacks */
void bx_glInvalidateFramebuffer(int target, int n, const int *attachments) {}

void bx_glRenderbufferStorageMultisample(int target, int samples, int fmt, int w, int h) {
  glRenderbufferStorage(target, fmt, w, h);
}
