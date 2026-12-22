extern int g_810f0024;

int sub_81000a35(unsigned int a0, unsigned int a1)
{
    unsigned int v8;  // lr
    unsigned int v9;  // r8
    unsigned int *v18;  // r4
    unsigned int *v20;  // r0
    int v21;  // r0
    unsigned int v10;  // r7
    unsigned int v11;  // r6
    unsigned int v12;  // r5
    unsigned int v13;  // r4
    unsigned int *v16;  // r4
    unsigned int v17;  // r3
    unsigned int v0;  // [bp-0x80]
    char v1;  // [bp-0x70], Other Possible Types: unsigned int
    unsigned int v2;  // [bp-0x18]
    unsigned int v3;  // [bp-0x14]
    unsigned int v4;  // [bp-0x10]
    unsigned int v5;  // [bp-0xc]
    unsigned int v6;  // [bp-0x8]
    unsigned int v7;  // [bp-0x4]

    v7 = v8;
    v6 = v9;
    v5 = v10;
    v4 = v11;
    v3 = v12;
    v2 = v13;
    sub_8101e2a9(1, &v1);
    sub_810af130("ux0:data/nba2k18", 0x1ff);
    sub_810af160("ux0:data/nba2k18/log.txt");
    g_810f0024 = sub_810af1b0("log", 2, CallReturn, CallReturn);
    if (g_810f0024 >= CallReturn)
        sub_81001339();
    sub_81001559("NBA 2K18 Vita loader starting\n");
    sub_810aece0(444);
    sub_810aecf0(222);
    sub_810aed00(222);
    sub_810aed10(166);
    if ((int)sub_810aed50("kubridge", &v1) < CallReturn)
        sub_81001851("kubridge.skprx is not installed.\nAdd it under *KERNEL in ux0:tai/config.txt."); /* do not return */
    if ((int)sub_810af100("ur0:/data/libshacccg.suprx", &v1) < CallReturn && CallReturn > (int)sub_810af100("ur0:/data/external/libshacccg.suprx", &v1))
        sub_81001851("libshacccg.suprx is not installed."); /* do not return */
    if ((int)sub_810af100("ux0:data/nba2k18/libnba2k18_clean_opt.so", &v1) < CallReturn)
    {
        sub_81001851("Missing %s.\nCopy it from lib/armeabi-v7a in your APK.", "ux0:data/nba2k18/libnba2k18_clean_opt.so"); /* do not return */
    }
    else if ((int)sub_810af100("ux0:data/nba2k18/libgnustl_shared.so", &v1) >= CallReturn)
    {
        sub_81004051();
        sub_81001559("large-allocation arena: %s\n", (sub_8101837d(0x8c00000) ? "FAILED" : "140 MB"));
        sub_810017c9("before loading game code");
        if ((int)sub_810019bd(-2129712548, "ux0:data/nba2k18/libgnustl_shared.so", -0x68000000) < CallReturn)
            sub_81001851("Could not load %s", "ux0:data/nba2k18/libgnustl_shared.so"); /* do not return */
        sub_81001f39(-2129712548);
        sub_8100163d(-2129712548, "gnustl");
        if ((int)sub_810019bd(-2129712652, "ux0:data/nba2k18/libnba2k18_clean_opt.so", -0x67000000) < CallReturn)
            sub_81001851("Could not load %s", "ux0:data/nba2k18/libnba2k18_clean_opt.so"); /* do not return */
        sub_81001f39(-2129712652);
        sub_8100163d(-2129712652, "game");
        sub_810046f9(-2129712548, "gnustl");
        sub_810046f9(-2129712652, "game");
        sub_81019ec9(sub_81001801(10516916, -476048359, -476048382, "global heap alloc size (32 MB)"));
        sub_81001801(24381052, 832593932, -0x1e600000, "heap growth minimum (movcc -> nop)");
        v16 = 0x1a50cac;
        sub_81001801(10517064, -476044263, -476044286, "global heap add size (32 MB)");
        while (1)
        {
            v17 = *(int *)((char *)v16 + *(int *)0x810f2a00);
            if (v17 == (v17 != 0x4be00000 ? 0x4c180000 : 0x4be00000))
            {
                v1 = 0x4ba00000;
                if (v17 == *(int *)((char *)v16 + *(int *)0x810f2a00))
                {
                    sub_810ae590();
                    v18 = v16 + sub_4;
                    sub_81001559("patched %s at 0x%x\n", "game data heap size (20 MB)", v16);
                    v16 = v18;
                    if (v16 == 0x1a50ce4)
                        break;
                    else
                        continue;
                }
                else
                {
                    v0 = v17;
                    sub_81001559("patch skipped (%s): found 0x%08x at 0x%x, expected 0x%08x\n", "game data heap size (20 MB)");
                }
            }
            v16 += sub_4;
            if (v16 == 0x1a50ce4)
                break;
        }
        sub_810019b5(-2129712548);
        sub_810019b5(-2129712652);
        sub_810017c9("after loading game code");
        sub_81001559("Running static constructors\n");
        sub_81001ff1(-2129712548);
        sub_81001ff1(-2129712652);
        sub_81001559("Initializing vitaGL\n");
        sub_810af130("ux0:data/nba2k18/shader_cache2", 0x1ff);
        sub_8104912d("ux0:data/nba2k18/shader_cache2");
        sub_8102369d(1, 1, 1, 1);
        sub_8103a3cd(0x200000, 0x300000, 0x300000);
        sub_8103a029(0x1000000);
        sub_8103a035(0x100000);
        sub_8103a041(0x800000);
        sub_8103a04d(0x400000);
        sub_8103a059(0x10000);
        sub_81048d41(CallReturn, 960, 544, 0x2000000, 0x900000, 0x1900000, CallReturn, CallReturn);
        sub_8100b3a9(sub_8100a8f9(sub_8100ae75(sub_81028829(CallReturn))));
        sub_810017c9("after vitaGL setup");
        v20 = sub_8100203d(-2129712652, "_Z15get_global_heapv");
        if (v20)
        {
            v21 = v20();
            sub_81001759(v21, 209768544, UnresolvableCallTarget, "phycont RAM");
            sub_81001759(v21, 155222112, 8, "video RAM");
        }
        else
        {
            sub_81001559("get_global_heap not found; game heap not grown\n");
        }
        sub_8100798d(sub_810017c9("after growing the game heap")); /* do not return */
    }
    else
    {
        sub_81001851("Missing %s.\nCopy it from lib/armeabi-v7a in your APK.", "ux0:data/nba2k18/libgnustl_shared.so"); /* do not return */
    }
}
