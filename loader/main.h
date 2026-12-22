/* NBA 2K18 Vita loader -- shared declarations */
#ifndef __MAIN_H__
#define __MAIN_H__

#include <stdint.h>
#include "so_util.h"

/* Functions called by the game that take or return floats must use
   Android's softfp convention. */
#define SOFTFP __attribute__((pcs("aapcs")))

#define DATA_PATH   "ux0:data/nba2k18"
#define GAME_SO     DATA_PATH "/libnba2k18_clean_opt.so"
#define STL_SO      DATA_PATH "/libgnustl_shared.so"
#define LOG_PATH    DATA_PATH "/log.txt"

#define STL_LOAD_ADDRESS  0x98000000
#define GAME_LOAD_ADDRESS 0x99000000

#define SCREEN_W 960
#define SCREEN_H 544

extern so_module stl_mod, game_mod;

int debugPrintf(const char *fmt, ...);
void fatal_error(const char *fmt, ...) __attribute__((noreturn));

int ret0(void);
int ret1(void);
int retm1(void);

/* bionic.c */
const char *redirect_path(const char *path, char *out, int out_size);
void bionic_init(void);

/* android.c */
void android_host_run(void);

/* egl.c */
uintptr_t egl_lookup_proc(const char *name);

/* jni.c */
void *jni_get_vm(void);
void *jni_get_env(void);
void *jni_activity_object(void);

/* imports.c */
typedef struct { const char *name; uintptr_t addr; } import_entry;
extern import_entry import_table[];
extern int import_table_count;
uintptr_t import_lookup(const char *name);

#endif
