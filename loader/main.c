/* NBA 2K18 Vita loader -- entry point
 *
 * Loads the player's own copy of libgnustl_shared.so and
 * libnba2k18_clean_opt.so (from their Android APK) into memory, resolves
 * their imports against Vita implementations, and hosts the game's
 * NativeActivity. No game code is included in this project.
 */
#include <vitasdk.h>
#include <kubridge.h>
#include <vitaGL.h>

#include <stdio.h>
#include <stdlib.h>
#include <stdarg.h>
#include <string.h>

#include "main.h"

int _newlib_heap_size_user = 256 * 1024 * 1024;
unsigned int sceLibcHeapSize = 4 * 1024 * 1024;

so_module stl_mod, game_mod;

static SceUID log_mutex = -1;

int debugPrintf(const char *fmt, ...) {
  char buf[1024];
  va_list list;
  va_start(list, fmt);
  int len = vsnprintf(buf, sizeof(buf), fmt, list);
  va_end(list);
  if (len < 0)
    return len;
  if (len > (int)sizeof(buf) - 1)
    len = sizeof(buf) - 1;

  if (log_mutex >= 0)
    sceKernelLockMutex(log_mutex, 1, NULL);
  SceUID fd = sceIoOpen(LOG_PATH, SCE_O_WRONLY | SCE_O_CREAT | SCE_O_APPEND, 0777);
  if (fd >= 0) {
    sceIoWrite(fd, buf, len);
    sceIoClose(fd);
  }
  if (log_mutex >= 0)
    sceKernelUnlockMutex(log_mutex, 1);
  return len;
}

void fatal_error(const char *fmt, ...) {
  char buf[512];
  va_list list;
  va_start(list, fmt);
  vsnprintf(buf, sizeof(buf), fmt, list);
  va_end(list);
  debugPrintf("FATAL: %s\n", buf);

  /* Simple on-screen message using the system message dialog. */
  SceMsgDialogUserMessageParam msg;
  memset(&msg, 0, sizeof(msg));
  msg.buttonType = SCE_MSG_DIALOG_BUTTON_TYPE_OK;
  msg.msg = (const SceChar8 *)buf;
  SceMsgDialogParam param;
  sceMsgDialogParamInit(&param);
  param.mode = SCE_MSG_DIALOG_MODE_USER_MSG;
  param.userMsgParam = &msg;
  if (sceMsgDialogInit(&param) >= 0) {
    while (sceMsgDialogGetStatus() == SCE_COMMON_DIALOG_STATUS_RUNNING) {
      vglSwapBuffers(GL_TRUE);
    }
    sceMsgDialogTerm();
  }
  sceKernelExitProcess(0);
  while (1);
}

int ret0(void) { return 0; }
int ret1(void) { return 1; }
int retm1(void) { return -1; }

static int file_exists(const char *path) {
  SceIoStat st;
  return sceIoGetstat(path, &st) >= 0;
}

static int check_kubridge(void) {
  int search_unk[2];
  return _vshKernelSearchModuleByName("kubridge", search_unk);
}

/* Resolve every undefined symbol of a module against our import table,
 * then against other loaded modules. Unknown symbols are logged so the
 * next round of work is obvious from log.txt. */
static void resolve_module(so_module *mod, const char *label) {
  so_default_dynlib *table = malloc(sizeof(so_default_dynlib) * import_table_count);
  for (int i = 0; i < import_table_count; i++) {
    table[i].symbol = (char *)import_table[i].name;
    table[i].func = import_table[i].addr;
  }
  so_resolve(mod, table, sizeof(so_default_dynlib) * import_table_count, 0);
  free(table);

  /* Report anything still unresolved. */
  int missing = 0;
  for (int i = 0; i < mod->num_reldyn + mod->num_relplt; i++) {
    Elf32_Rel *rel = i < mod->num_reldyn ? &mod->reldyn[i] : &mod->relplt[i - mod->num_reldyn];
    Elf32_Sym *sym = &mod->dynsym[ELF32_R_SYM(rel->r_info)];
    int type = ELF32_R_TYPE(rel->r_info);
    if ((type == R_ARM_ABS32 || type == R_ARM_GLOB_DAT || type == R_ARM_JUMP_SLOT) &&
        sym->st_shndx == SHN_UNDEF && sym->st_name) {
      const char *name = mod->dynstr + sym->st_name;
      if (!import_lookup(name) && !(mod == &game_mod && so_symbol(&stl_mod, name))) {
        if (ELF32_ST_BIND(sym->st_info) != STB_WEAK) {
          debugPrintf("[%s] unresolved: %s\n", label, name);
          missing++;
        }
      }
    }
  }
  debugPrintf("[%s] %d unresolved strong symbols\n", label, missing);
}

int main(int argc, char *argv[]) {
  sceIoMkdir(DATA_PATH, 0777);
  sceIoRemove(LOG_PATH);
  log_mutex = sceKernelCreateMutex("log", SCE_KERNEL_MUTEX_ATTR_RECURSIVE, 0, NULL);
  debugPrintf("NBA 2K18 Vita loader starting\n");

  scePowerSetArmClockFrequency(444);
  scePowerSetBusClockFrequency(222);
  scePowerSetGpuClockFrequency(222);
  scePowerSetGpuXbarClockFrequency(166);

  if (check_kubridge() < 0)
    fatal_error("kubridge.skprx is not installed.\nAdd it under *KERNEL in ux0:tai/config.txt.");
  if (!file_exists("ur0:/data/libshacccg.suprx") && !file_exists("ur0:/data/external/libshacccg.suprx"))
    fatal_error("libshacccg.suprx is not installed.");
  if (!file_exists(GAME_SO))
    fatal_error("Missing %s.\nCopy it from lib/armeabi-v7a in your APK.", GAME_SO);
  if (!file_exists(STL_SO))
    fatal_error("Missing %s.\nCopy it from lib/armeabi-v7a in your APK.", STL_SO);

  bionic_init();

  /* The C++ runtime first, so the game can link against it. */
  if (so_load(&stl_mod, STL_SO, STL_LOAD_ADDRESS) < 0)
    fatal_error("Could not load %s", STL_SO);
  so_relocate(&stl_mod);
  resolve_module(&stl_mod, "gnustl");

  if (so_load(&game_mod, GAME_SO, GAME_LOAD_ADDRESS) < 0)
    fatal_error("Could not load %s", GAME_SO);
  so_relocate(&game_mod);
  resolve_module(&game_mod, "game");

  so_flush_caches(&stl_mod);
  so_flush_caches(&game_mod);

  debugPrintf("Running static constructors\n");
  so_initialize(&stl_mod);
  so_initialize(&game_mod);

  debugPrintf("Initializing vitaGL\n");
  vglSetupRuntimeShaderCompiler(SHARK_OPT_UNSAFE, SHARK_ENABLE, SHARK_ENABLE, SHARK_ENABLE);
  vglInitExtended(0, SCREEN_W, SCREEN_H, 32 * 1024 * 1024, SCE_GXM_MULTISAMPLE_NONE);

  android_host_run();
  return 0;
}
