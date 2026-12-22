cmake_minimum_required(VERSION 3.10)
if(NOT DEFINED CMAKE_TOOLCHAIN_FILE)
  set(CMAKE_TOOLCHAIN_FILE "$ENV{VITASDK}/share/vita.toolchain.cmake" CACHE PATH "toolchain file")
endif()
project(nba2k18_vita C)
include("$ENV{VITASDK}/share/vita.cmake" REQUIRED)

set(VITA_APP_NAME "NBA 2K18")
set(VITA_TITLEID  "NBAK00018")
set(VITA_VERSION  "00.10")
set(VITA_MKSFOEX_FLAGS "-d ATTRIBUTE2=12")  # request extended memory

set(CMAKE_C_FLAGS "${CMAKE_C_FLAGS} -g -O2 -Wall -Wno-unused -D_GNU_SOURCE -Wl,-q")

add_executable(nba2k18
  loader/main.c
  loader/so_util.c
  loader/bionic.c
  loader/android.c
  loader/egl.c
  loader/jni.c
  loader/imports.c
  loader/float_abi.c
)

target_link_libraries(nba2k18
  -Wl,--whole-archive pthread -Wl,--no-whole-archive
  vitaGL vitashark SceShaccCgExt mathneon
  stdc++ z m c
  taihen_stub kubridge_stub
  SceAppMgr_stub SceAppUtil_stub SceAudio_stub SceCtrl_stub SceCommonDialog_stub
  SceDisplay_stub SceKernelDmacMgr_stub SceGxm_stub SceShaccCg_stub SceSysmodule_stub
  ScePower_stub SceTouch_stub SceVshBridge_stub SceIofilemgr_stub
)

vita_create_self(eboot.bin nba2k18 UNSAFE)
vita_create_vpk(NBA2K18.vpk ${VITA_TITLEID} eboot.bin
  VERSION ${VITA_VERSION}
  NAME ${VITA_APP_NAME}
)
