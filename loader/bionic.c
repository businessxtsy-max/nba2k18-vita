/* NBA 2K18 Vita loader -- Android (bionic) libc compatibility layer
 *
 * The game was compiled against Android's C library. Most functions match
 * newlib closely enough to be called directly (see imports.c); the ones
 * here differ in struct layout, flag values or behavior and need a shim.
 * Every function exported to the game is prefixed bx_ and listed by
 * gen_imports.py automatically.
 */
#include <vitasdk.h>

#include <stdio.h>
#include <stdlib.h>
#include <stdarg.h>
#include <string.h>
#include <errno.h>
#include <ctype.h>
#include <fcntl.h>
#include <unistd.h>
#include <dirent.h>
#include <pthread.h>
#include <sys/stat.h>
#include <sys/time.h>
#include <zlib.h>

#include "main.h"

/* ------------------------------------------------------------------ */
/* Path redirection                                                    */
/* ------------------------------------------------------------------ */

#define PKG "com.t2ksports.nba2k18and"

static const struct { const char *from; const char *to; } path_map[] = {
  { "/sdcard/Android/obb/" PKG,            DATA_PATH "/obb" },
  { "/storage/emulated/0/Android/obb/" PKG, DATA_PATH "/obb" },
  { "/sdcard/Android/data/" PKG,           DATA_PATH },
  { "/storage/emulated/0/Android/data/" PKG, DATA_PATH },
  { "/data/data/" PKG,                     DATA_PATH },
  { "/data/user/0/" PKG,                   DATA_PATH },
  { "/sdcard",                             DATA_PATH "/sdcard" },
  { "/storage/emulated/0",                 DATA_PATH "/sdcard" },
};

const char *redirect_path(const char *path, char *out, int out_size) {
  if (!path)
    return path;
  if (strncmp(path, "ux0:", 4) == 0 || strncmp(path, "ur0:", 4) == 0 ||
      strncmp(path, "app0:", 5) == 0 || strncmp(path, "uma0:", 5) == 0)
    return path;
  for (unsigned i = 0; i < sizeof(path_map) / sizeof(path_map[0]); i++) {
    int n = strlen(path_map[i].from);
    if (strncmp(path, path_map[i].from, n) == 0 && (path[n] == '/' || path[n] == 0)) {
      snprintf(out, out_size, "%s%s", path_map[i].to, path + n);
      return out;
    }
  }
  if (path[0] == '/')
    snprintf(out, out_size, DATA_PATH "%s", path);
  else
    snprintf(out, out_size, DATA_PATH "/%s", path);
  return out;
}

#define REDIRECT(p) char _rbuf[512]; const char *rp = redirect_path(p, _rbuf, sizeof(_rbuf))

/* ------------------------------------------------------------------ */
/* errno, logging, asserts, process control                            */
/* ------------------------------------------------------------------ */

int *bx___errno(void) {
  return &errno;
}

int bx___android_log_print(int prio, const char *tag, const char *fmt, ...) {
  char buf[768];
  va_list list;
  va_start(list, fmt);
  vsnprintf(buf, sizeof(buf), fmt, list);
  va_end(list);
  return debugPrintf("[android %d] %s: %s\n", prio, tag ? tag : "", buf);
}

void bx___assert2(const char *file, int line, const char *func, const char *expr) {
  fatal_error("Assertion failed: %s\n%s:%d (%s)", expr, file, line, func);
}

void bx_abort(void) {
  fatal_error("Game called abort()");
}

void bx_exit(int code) {
  debugPrintf("Game called exit(%d)\n", code);
  sceKernelExitProcess(0);
  while (1);
}

void bx__exit(int code) {
  bx_exit(code);
}

int bx_system(const char *cmd) {
  return -1;
}

int bx_prctl(int option, ...) {
  return 0;
}

int bx___system_property_get(const char *name, char *value) {
  const char *v = "";
  if (strcmp(name, "ro.build.version.sdk") == 0) v = "19";
  else if (strcmp(name, "ro.build.version.release") == 0) v = "4.4.2";
  else if (strcmp(name, "ro.product.model") == 0) v = "PS Vita";
  else if (strcmp(name, "ro.product.manufacturer") == 0) v = "Sony";
  else if (strcmp(name, "ro.product.cpu.abi") == 0) v = "armeabi-v7a";
  strcpy(value, v);
  return strlen(v);
}

int bx___stack_chk_guard = 0x4E42414B;

void bx___stack_chk_fail(void) {
  fatal_error("Stack smashing detected");
}

/* ------------------------------------------------------------------ */
/* ctype tables (bionic exposes them as pointer variables)              */
/* ------------------------------------------------------------------ */

static char ctype_table[257];
static short tolower_table[257];
const char *bx__ctype_ = ctype_table;
const short *bx__tolower_tab_ = tolower_table;

static void init_ctype(void) {
  ctype_table[0] = 0;
  tolower_table[0] = -1;
  for (int c = 0; c < 256; c++) {
    char f = 0;
    if (c < 128) {
      if (isupper(c)) f |= 0x01;
      if (islower(c)) f |= 0x02;
      if (isdigit(c)) f |= 0x04;
      if (isspace(c)) f |= 0x08;
      if (ispunct(c)) f |= 0x10;
      if (iscntrl(c)) f |= 0x20;
      if (isxdigit(c)) f |= 0x40;
      if (c == ' ') f |= 0x80;
    }
    ctype_table[c + 1] = f;
    tolower_table[c + 1] = (c < 128) ? tolower(c) : c;
  }
}

/* ------------------------------------------------------------------ */
/* stdio: bionic's __sF[3] array is stdin/stdout/stderr                 */
/* ------------------------------------------------------------------ */

#define BIONIC_FILE_SIZE 0x54
uint8_t bx___sF[3 * BIONIC_FILE_SIZE];

static int is_std_stream(void *f) {
  return (uint8_t *)f >= bx___sF && (uint8_t *)f < bx___sF + sizeof(bx___sF);
}

FILE *bx_fopen(const char *path, const char *mode) {
  REDIRECT(path);
  FILE *f = fopen(rp, mode);
  debugPrintf("fopen(%s, %s) -> %s\n", rp, mode, f ? "ok" : "FAIL");
  return f;
}

int bx_vfprintf(FILE *f, const char *fmt, va_list list) {
  if (is_std_stream(f)) {
    char buf[768];
    int n = vsnprintf(buf, sizeof(buf), fmt, list);
    debugPrintf("%s", buf);
    return n;
  }
  return vfprintf(f, fmt, list);
}

int bx_fprintf(FILE *f, const char *fmt, ...) {
  va_list list;
  va_start(list, fmt);
  int n = bx_vfprintf(f, fmt, list);
  va_end(list);
  return n;
}

int bx_printf(const char *fmt, ...) {
  char buf[768];
  va_list list;
  va_start(list, fmt);
  int n = vsnprintf(buf, sizeof(buf), fmt, list);
  va_end(list);
  debugPrintf("%s", buf);
  return n;
}

int bx_puts(const char *s) {
  return debugPrintf("%s\n", s);
}

void bx_perror(const char *s) {
  debugPrintf("perror: %s: %s\n", s ? s : "", strerror(errno));
}

int bx_fputs(const char *s, FILE *f) {
  if (is_std_stream(f))
    return debugPrintf("%s", s);
  return fputs(s, f);
}

int bx_fputc(int c, FILE *f) {
  if (is_std_stream(f)) {
    debugPrintf("%c", c);
    return c;
  }
  return fputc(c, f);
}

int bx_fflush(FILE *f) {
  if (!f || is_std_stream(f))
    return 0;
  return fflush(f);
}

size_t bx_fwrite(const void *p, size_t s, size_t n, FILE *f) {
  if (is_std_stream(f)) {
    debugPrintf("%.*s", (int)(s * n), (const char *)p);
    return n;
  }
  return fwrite(p, s, n, f);
}

int bx_remove(const char *path) { REDIRECT(path); return remove(rp); }
int bx_unlink(const char *path) { REDIRECT(path); return unlink(rp); }
int bx_rmdir(const char *path) { REDIRECT(path); return rmdir(rp); }
int bx_mkdir(const char *path, int mode) { REDIRECT(path); return mkdir(rp, mode); }

int bx_rename(const char *a, const char *b) {
  char b1[512], b2[512];
  return rename(redirect_path(a, b1, sizeof(b1)), redirect_path(b, b2, sizeof(b2)));
}

gzFile bx_gzopen(const char *path, const char *mode) {
  REDIRECT(path);
  return gzopen(rp, mode);
}

/* ------------------------------------------------------------------ */
/* Pipes (needed by Android's native_app_glue) and file descriptors     */
/* ------------------------------------------------------------------ */

#define PIPE_BASE 0x40000000
#define MAX_PIPES 16
#define PIPE_SIZE 4096

typedef struct {
  int used;
  uint8_t buf[PIPE_SIZE];
  int head, tail;
  SceUID lock, sema;
} fake_pipe;

static fake_pipe pipes[MAX_PIPES];
SceUID looper_event_sema = -1;

static fake_pipe *pipe_from_fd(int fd) {
  if (fd < PIPE_BASE || fd >= PIPE_BASE + MAX_PIPES * 2)
    return NULL;
  return &pipes[(fd - PIPE_BASE) / 2];
}

int pipe_readable(int fd) {
  fake_pipe *p = pipe_from_fd(fd);
  return p && p->head != p->tail;
}

int bx_pipe(int fds[2]) {
  for (int i = 0; i < MAX_PIPES; i++) {
    if (!pipes[i].used) {
      pipes[i].used = 1;
      pipes[i].head = pipes[i].tail = 0;
      pipes[i].lock = sceKernelCreateMutex("pipe", 0, 0, NULL);
      pipes[i].sema = sceKernelCreateSema("pipe", 0, 0, PIPE_SIZE, NULL);
      fds[0] = PIPE_BASE + i * 2;
      fds[1] = PIPE_BASE + i * 2 + 1;
      return 0;
    }
  }
  errno = EMFILE;
  return -1;
}

static int bionic_to_newlib_flags(int f) {
  int r = f & 3; /* O_RDONLY/O_WRONLY/O_RDWR are identical */
  if (f & 0x40)  r |= O_CREAT;
  if (f & 0x80)  r |= O_EXCL;
  if (f & 0x200) r |= O_TRUNC;
  if (f & 0x400) r |= O_APPEND;
  if (f & 0x800) r |= O_NONBLOCK;
  return r;
}

int bx_open(const char *path, int flags, int mode) {
  REDIRECT(path);
  int fd = open(rp, bionic_to_newlib_flags(flags), mode);
  debugPrintf("open(%s, 0x%x) -> %d\n", rp, flags, fd);
  return fd;
}

int bx_read(int fd, void *buf, size_t n) {
  fake_pipe *p = pipe_from_fd(fd);
  if (!p)
    return read(fd, buf, n);
  int got = 0;
  while (got < (int)n) {
    if (got == 0)
      sceKernelWaitSema(p->sema, 1, NULL);
    else if (sceKernelPollSema(p->sema, 1) < 0)
      break;
    sceKernelLockMutex(p->lock, 1, NULL);
    ((uint8_t *)buf)[got++] = p->buf[p->tail];
    p->tail = (p->tail + 1) % PIPE_SIZE;
    sceKernelUnlockMutex(p->lock, 1);
  }
  return got;
}

int bx_write(int fd, const void *buf, size_t n) {
  fake_pipe *p = pipe_from_fd(fd);
  if (!p) {
    if (fd == 1 || fd == 2) {
      debugPrintf("%.*s", (int)n, (const char *)buf);
      return n;
    }
    return write(fd, buf, n);
  }
  sceKernelLockMutex(p->lock, 1, NULL);
  for (size_t i = 0; i < n; i++) {
    p->buf[p->head] = ((const uint8_t *)buf)[i];
    p->head = (p->head + 1) % PIPE_SIZE;
  }
  sceKernelUnlockMutex(p->lock, 1);
  sceKernelSignalSema(p->sema, n);
  if (looper_event_sema >= 0)
    sceKernelSignalSema(looper_event_sema, 1);
  return n;
}

int bx_close(int fd) {
  if (pipe_from_fd(fd))
    return 0;
  return close(fd);
}

long long bx_lseek64(int fd, long long off, int whence) {
  return lseek(fd, (off_t)off, whence);
}

int bx_ioctl(int fd, int req, ...) {
  errno = EINVAL;
  return -1;
}

/* ------------------------------------------------------------------ */
/* stat (bionic ARM layout, 104 bytes)                                 */
/* ------------------------------------------------------------------ */

typedef struct {
  unsigned long long st_dev;
  unsigned char __pad0[4];
  unsigned long __st_ino;
  unsigned int st_mode;
  unsigned int st_nlink;
  unsigned int st_uid;
  unsigned int st_gid;
  unsigned long long st_rdev;
  unsigned char __pad3[4];
  long long st_size;
  unsigned long st_blksize;
  unsigned long long st_blocks;
  long st_atime, st_atime_nsec;
  long st_mtime, st_mtime_nsec;
  long st_ctime, st_ctime_nsec;
  unsigned long long st_ino;
} bionic_stat;

_Static_assert(sizeof(bionic_stat) == 104, "bionic stat size");

static void fill_bionic_stat(bionic_stat *b, struct stat *s) {
  memset(b, 0, sizeof(*b));
  b->st_mode = S_ISDIR(s->st_mode) ? (0040000 | 0777) : (0100000 | 0666);
  b->st_nlink = 1;
  b->st_size = s->st_size;
  b->st_blksize = 4096;
  b->st_blocks = (s->st_size + 511) / 512;
  b->st_atime = s->st_atime;
  b->st_mtime = s->st_mtime;
  b->st_ctime = s->st_ctime;
}

int bx_stat(const char *path, bionic_stat *out) {
  REDIRECT(path);
  struct stat s;
  int r = stat(rp, &s);
  if (r == 0)
    fill_bionic_stat(out, &s);
  return r;
}

int bx_fstat(int fd, bionic_stat *out) {
  if (pipe_from_fd(fd)) {
    memset(out, 0, sizeof(*out));
    out->st_mode = 0010000 | 0666;
    return 0;
  }
  struct stat s;
  int r = fstat(fd, &s);
  if (r == 0)
    fill_bionic_stat(out, &s);
  return r;
}

int bx_statfs(const char *path, void *buf) {
  memset(buf, 0, 84);
  uint32_t *w = buf;
  w[1] = 4096;                        /* f_bsize */
  *(uint64_t *)(w + 2) = 1 << 20;     /* f_blocks */
  *(uint64_t *)(w + 4) = 1 << 20;     /* f_bfree */
  *(uint64_t *)(w + 6) = 1 << 20;     /* f_bavail */
  return 0;
}

/* ------------------------------------------------------------------ */
/* Directories (bionic dirent layout)                                   */
/* ------------------------------------------------------------------ */

typedef struct {
  unsigned long long d_ino;
  long long d_off;
  unsigned short d_reclen;
  unsigned char d_type;
  char d_name[256];
} __attribute__((packed, aligned(8))) bionic_dirent;

typedef struct {
  DIR *dir;
  bionic_dirent ent;
  char path[512];
} bionic_dir;

void *bx_opendir(const char *path) {
  REDIRECT(path);
  DIR *d = opendir(rp);
  debugPrintf("opendir(%s) -> %s\n", rp, d ? "ok" : "FAIL");
  if (!d)
    return NULL;
  bionic_dir *bd = calloc(1, sizeof(bionic_dir));
  bd->dir = d;
  strncpy(bd->path, rp, sizeof(bd->path) - 1);
  return bd;
}

bionic_dirent *bx_readdir(bionic_dir *bd) {
  struct dirent *e = readdir(bd->dir);
  if (!e)
    return NULL;
  memset(&bd->ent, 0, sizeof(bd->ent));
  strncpy(bd->ent.d_name, e->d_name, 255);
  bd->ent.d_reclen = sizeof(bionic_dirent);
  char full[800];
  snprintf(full, sizeof(full), "%s/%s", bd->path, e->d_name);
  struct stat s;
  bd->ent.d_type = (stat(full, &s) == 0 && S_ISDIR(s.st_mode)) ? 4 /* DT_DIR */ : 8 /* DT_REG */;
  return &bd->ent;
}

int bx_closedir(bionic_dir *bd) {
  if (!bd)
    return -1;
  closedir(bd->dir);
  free(bd);
  return 0;
}

int bx_alphasort(const bionic_dirent **a, const bionic_dirent **b) {
  return strcmp((*a)->d_name, (*b)->d_name);
}

int bx_scandir(const char *path, bionic_dirent ***list,
               int (*filter)(const bionic_dirent *),
               int (*compar)(const bionic_dirent **, const bionic_dirent **)) {
  bionic_dir *bd = bx_opendir(path);
  if (!bd)
    return -1;
  int n = 0, cap = 16;
  bionic_dirent **arr = malloc(cap * sizeof(*arr));
  bionic_dirent *e;
  while ((e = bx_readdir(bd))) {
    if (filter && !filter(e))
      continue;
    if (n == cap)
      arr = realloc(arr, (cap *= 2) * sizeof(*arr));
    arr[n] = malloc(sizeof(bionic_dirent));
    memcpy(arr[n++], e, sizeof(bionic_dirent));
  }
  bx_closedir(bd);
  if (compar)
    qsort(arr, n, sizeof(*arr), (int (*)(const void *, const void *))compar);
  *list = arr;
  return n;
}

/* ------------------------------------------------------------------ */
/* pthreads: bionic objects are 4-byte words; we keep a pointer to a     */
/* heap-allocated newlib object inside each one, created on first use.  */
/* ------------------------------------------------------------------ */

static pthread_mutex_t lazy_init_lock = PTHREAD_MUTEX_INITIALIZER;

#define IS_REAL_PTR(v) ((uintptr_t)(v) >= 0x10000)

static pthread_mutex_t *get_mutex(uintptr_t *slot) {
  if (!IS_REAL_PTR(*slot)) {
    pthread_mutex_lock(&lazy_init_lock);
    if (!IS_REAL_PTR(*slot)) {
      pthread_mutexattr_t attr;
      pthread_mutexattr_init(&attr);
      /* 0x4000 = bionic recursive initializer; default to recursive anyway,
         which is a safe superset for code that never relocks. */
      pthread_mutexattr_settype(&attr, PTHREAD_MUTEX_RECURSIVE);
      pthread_mutex_t *m = malloc(sizeof(pthread_mutex_t));
      pthread_mutex_init(m, &attr);
      pthread_mutexattr_destroy(&attr);
      *slot = (uintptr_t)m;
    }
    pthread_mutex_unlock(&lazy_init_lock);
  }
  return (pthread_mutex_t *)*slot;
}

static pthread_cond_t *get_cond(uintptr_t *slot) {
  if (!IS_REAL_PTR(*slot)) {
    pthread_mutex_lock(&lazy_init_lock);
    if (!IS_REAL_PTR(*slot)) {
      pthread_cond_t *c = malloc(sizeof(pthread_cond_t));
      pthread_cond_init(c, NULL);
      *slot = (uintptr_t)c;
    }
    pthread_mutex_unlock(&lazy_init_lock);
  }
  return (pthread_cond_t *)*slot;
}

int bx_pthread_mutexattr_init(int *a) { *a = 0; return 0; }
int bx_pthread_mutexattr_destroy(int *a) { return 0; }
int bx_pthread_mutexattr_settype(int *a, int t) { *a = t; return 0; }
int bx_pthread_mutexattr_setpshared(int *a, int p) { return 0; }

int bx_pthread_mutex_init(uintptr_t *slot, int *attr) {
  *slot = 0;
  get_mutex(slot);
  return 0;
}

int bx_pthread_mutex_destroy(uintptr_t *slot) {
  if (IS_REAL_PTR(*slot)) {
    pthread_mutex_destroy((pthread_mutex_t *)*slot);
    free((void *)*slot);
  }
  *slot = 0;
  return 0;
}

int bx_pthread_mutex_lock(uintptr_t *slot) { return pthread_mutex_lock(get_mutex(slot)); }
int bx_pthread_mutex_unlock(uintptr_t *slot) { return pthread_mutex_unlock(get_mutex(slot)); }

int bx_pthread_mutex_trylock(uintptr_t *slot) {
  int r = pthread_mutex_trylock(get_mutex(slot));
  return r ? 16 /* EBUSY */ : 0;
}

int bx_pthread_condattr_init(int *a) { *a = 0; return 0; }
int bx_pthread_condattr_destroy(int *a) { return 0; }
int bx_pthread_condattr_setpshared(int *a, int p) { return 0; }

int bx_pthread_cond_init(uintptr_t *slot, int *attr) {
  *slot = 0;
  get_cond(slot);
  return 0;
}

int bx_pthread_cond_destroy(uintptr_t *slot) {
  if (IS_REAL_PTR(*slot)) {
    pthread_cond_destroy((pthread_cond_t *)*slot);
    free((void *)*slot);
  }
  *slot = 0;
  return 0;
}

int bx_pthread_cond_signal(uintptr_t *slot) { return pthread_cond_signal(get_cond(slot)); }
int bx_pthread_cond_broadcast(uintptr_t *slot) { return pthread_cond_broadcast(get_cond(slot)); }

int bx_pthread_cond_wait(uintptr_t *c, uintptr_t *m) {
  return pthread_cond_wait(get_cond(c), get_mutex(m));
}

int bx_pthread_cond_timedwait(uintptr_t *c, uintptr_t *m, const struct timespec *t) {
  int r = pthread_cond_timedwait(get_cond(c), get_mutex(m), t);
  return r == ETIMEDOUT ? 110 /* bionic ETIMEDOUT */ : r;
}

/* bionic pthread_attr_t: flags, stack_base, stack_size, guard_size,
   sched_policy, sched_priority (24 bytes). */
typedef struct {
  uint32_t flags;
  void *stack_base;
  uint32_t stack_size;
  uint32_t guard_size;
  int32_t sched_policy;
  int32_t sched_priority;
} bionic_attr;

int bx_pthread_attr_init(bionic_attr *a) {
  memset(a, 0, sizeof(*a));
  a->stack_size = 1024 * 1024;
  return 0;
}
int bx_pthread_attr_destroy(bionic_attr *a) { return 0; }
int bx_pthread_attr_setdetachstate(bionic_attr *a, int s) {
  a->flags = s ? (a->flags | 1) : (a->flags & ~1);
  return 0;
}
int bx_pthread_attr_setstacksize(bionic_attr *a, uint32_t s) { a->stack_size = s; return 0; }
int bx_pthread_attr_setschedparam(bionic_attr *a, const int *p) { a->sched_priority = *p; return 0; }

typedef struct {
  void *(*fn)(void *);
  void *arg;
} thread_start;

static void *thread_trampoline(void *p) {
  thread_start s = *(thread_start *)p;
  free(p);
  return s.fn(s.arg);
}

int bx_pthread_create(uint32_t *out, bionic_attr *battr, void *(*fn)(void *), void *arg) {
  pthread_attr_t attr;
  pthread_attr_init(&attr);
  uint32_t stack = battr ? battr->stack_size : 1024 * 1024;
  if (stack < 512 * 1024)
    stack = 512 * 1024;
  pthread_attr_setstacksize(&attr, stack);
  if (battr && (battr->flags & 1))
    pthread_attr_setdetachstate(&attr, PTHREAD_CREATE_DETACHED);

  thread_start *s = malloc(sizeof(*s));
  s->fn = fn;
  s->arg = arg;
  pthread_t t;
  int r = pthread_create(&t, &attr, thread_trampoline, s);
  pthread_attr_destroy(&attr);
  if (r == 0)
    *out = (uint32_t)t;
  else
    free(s);
  debugPrintf("pthread_create(%p) -> %d\n", fn, r);
  return r;
}

int bx_pthread_join(uint32_t t, void **ret) { return pthread_join((pthread_t)t, ret); }
int bx_pthread_detach(uint32_t t) { return pthread_detach((pthread_t)t); }
uint32_t bx_pthread_self(void) { return (uint32_t)pthread_self(); }
int bx_pthread_equal(uint32_t a, uint32_t b) { return pthread_equal((pthread_t)a, (pthread_t)b); }
void bx_pthread_exit(void *r) { pthread_exit(r); }
int bx_pthread_setname_np(uint32_t t, const char *n) { return 0; }

int bx_pthread_key_create(uint32_t *k, void (*d)(void *)) {
  pthread_key_t key;
  int r = pthread_key_create(&key, d);
  *k = (uint32_t)key;
  return r;
}
int bx_pthread_key_delete(uint32_t k) { return pthread_key_delete((pthread_key_t)k); }
void *bx_pthread_getspecific(uint32_t k) { return pthread_getspecific((pthread_key_t)k); }
int bx_pthread_setspecific(uint32_t k, const void *v) { return pthread_setspecific((pthread_key_t)k, v); }

int bx_pthread_once(volatile int *once, void (*fn)(void)) {
  pthread_mutex_lock(&lazy_init_lock);
  int run = (*once == 0);
  if (run)
    *once = 1;
  pthread_mutex_unlock(&lazy_init_lock);
  if (run)
    fn();
  return 0;
}

/* ------------------------------------------------------------------ */
/* Networking: the port runs offline, so every call fails cleanly.     */
/* ------------------------------------------------------------------ */

int bx_socket(int d, int t, int p) { errno = ENETDOWN; return -1; }
int bx_net_fail(void) { errno = ENETDOWN; return -1; }
int bx_getaddrinfo(const char *n, const char *s, const void *h, void **res) {
  if (res) *res = NULL;
  return 4; /* EAI_FAIL */
}
void bx_freeaddrinfo(void *res) {}
const char *bx_gai_strerror(int e) { return "offline"; }
void *bx_gethostbyname(const char *n) { return NULL; }

int bx_select(int n, void *r, void *w, void *e, struct timeval *tv) {
  if (tv)
    sceKernelDelayThread(tv->tv_sec * 1000000 + tv->tv_usec);
  return 0;
}

/* ------------------------------------------------------------------ */
/* Dynamic linking                                                      */
/* ------------------------------------------------------------------ */

void *bx_dlopen(const char *name, int flags) {
  debugPrintf("dlopen(%s)\n", name ? name : "(null)");
  if (!name)
    return &game_mod;
  if (strstr(name, "gnustl"))
    return &stl_mod;
  if (strstr(name, "nba2k18"))
    return &game_mod;
  return (void *)0x1; /* system library: symbols come from the import table */
}

void *bx_dlsym(void *handle, const char *name) {
  uintptr_t p = 0;
  if (handle == &game_mod || handle == &stl_mod)
    p = so_symbol(handle, name);
  if (!p) p = import_lookup(name);
  if (!p) p = egl_lookup_proc(name);
  if (!p) p = so_symbol(&game_mod, name);
  if (!p) p = so_symbol(&stl_mod, name);
  if (!p) debugPrintf("dlsym: missing %s\n", name);
  return (void *)p;
}

int bx_dlclose(void *h) { return 0; }
const char *bx_dlerror(void) { return NULL; }

/* ------------------------------------------------------------------ */

void bionic_init(void) {
  init_ctype();
  looper_event_sema = sceKernelCreateSema("looper", 0, 0, 0x7fffffff, NULL);
  sceIoMkdir(DATA_PATH "/sdcard", 0777);
  sceIoMkdir(DATA_PATH "/files", 0777);
  sceIoMkdir(DATA_PATH "/cache", 0777);
}

/* ------------------------------------------------------------------ */
/* C++ exception unwinding: tell libgcc where each module's ARM        */
/* exception index table lives.                                         */
/* ------------------------------------------------------------------ */

uintptr_t bx___gnu_Unwind_Find_exidx(uintptr_t pc, int *count) {
  so_module *mods[2] = { &game_mod, &stl_mod };
  for (int i = 0; i < 2; i++) {
    so_module *m = mods[i];
    if (pc >= m->text_base && pc < m->text_base + m->text_size && m->exidx_base) {
      *count = m->exidx_size / 8;
      return m->exidx_base;
    }
  }
  *count = 0;
  return 0;
}

struct bx_iovec { void *base; size_t len; };

int bx_writev(int fd, const struct bx_iovec *iov, int n) {
  int total = 0;
  for (int i = 0; i < n; i++) {
    int r = bx_write(fd, iov[i].base, iov[i].len);
    if (r < 0)
      return r;
    total += r;
  }
  return total;
}
