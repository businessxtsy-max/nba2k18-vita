extern int g_810b13c8;
extern int g_810f0034;
extern char g_8114b5c0;
extern char g_8114b5e1;
extern char g_8114b641;
extern unsigned short g_8114b6c8;
extern unsigned short g_8114b70a;
extern unsigned short g_8114b7ca;

int sub_81004051(void)
{
    unsigned int j;  // r2
    unsigned int v3;  // r1
    unsigned int v12;  // r3
    unsigned int v13;  // r3
    unsigned int v14;  // r3
    char v15;  // r3
    unsigned int v16;  // r3
    int v18;  // r5
    int i;  // r4
    int v20;  // r4
    int *v21;  // r4
    unsigned int v4;  // r2
    int *v22;  // r4
    int v24;  // r5
    int v25;  // r0
    unsigned int v5;  // r12
    unsigned int v6;  // r5
    unsigned int v7;  // r3
    unsigned int v8;  // r3
    unsigned int v9;  // r3
    unsigned int v10;  // r3
    unsigned int v11;  // r3
    int v0;  // [bp-0x20]
    char v1;  // [bp-0x18]

    j = CallReturn;
    g_8114b6c8 = 0xffff;
    g_8114b5c0 = (char)CallReturn;
    v3 = CallReturn;
    goto LABEL_81004099;
    while (1)
    {
        v16 = j + 1;
        *(char *)(2165615312 + v16 + 2800) = (char)CallReturn;
        *(unsigned short *)(2165615312 + v16 * 2 + 3064) = j;
        if (v16 == 0x100)
            break;
        for (j = v16; 127 >= (int)j; g_8114b7ca = v5)
        {
            v3 = CallReturn;
            while (1)
            {
                while (1)
                {
LABEL_81004099:
                    v4 = *(char *)(v3 + 2165186745);
                    v5 = v3 + 1;
                    v6 = v4 & 3;
                    v7 = (v6 == 1 ? v6 : v6 - 2);
                    v8 = (v6 != 1 ? Clz(v7) : v7);
                    v9 = (v6 != 1 ? v8 >> 5 : v8);
                    v10 = (v6 != 1 ? v9 * 2 : v9);
                    v11 = (v4 & sub_4 ? (char)v10 | sub_4 : v10);
                    v12 = (v4 & 8 ? (char)v11 | 8 : v11);
                    v13 = (v4 & UnresolvableCallTarget ? (char)v12 | UnresolvableCallTarget : v12);
                    v14 = (v4 & 32 ? (char)v13 | 32 : v13);
                    v15 = (v4 & 0x44 ? (char)v14 | 64 : v14);
                    if (v3 != 32)
                        break;
                    v3 = 33;
                    g_8114b5e1 = v15 | 128;
                    g_8114b70a = (v6 != 1 ? 32 : 64);
                }
                *(char *)(2165615312 + v5 + 2800) = v15;
                if (v6 != 1)
                {
                    *(unsigned short *)(2165615312 + v5 * 2 + 3064) = v3;
                    if (v5 == 128)
                        break;
                }
                else
                {
                    *(unsigned short *)(2165615312 + v5 * 2 + 3064) = (unsigned short)v3 + 32;
                    if (v5 == 128)
                        break;
                }
                v3 = v5;
            }
            g_8114b641 = (char)CallReturn;
            j = 129;
        }
    }
    g_810f0034 = sub_810af1c0("looper", CallReturn, CallReturn, 0x7fffffff, CallReturn);
    sub_810af130("ux0:data/nba2k18/sdcard", 0x1ff, g_810f0034, -2129723344);
    sub_810af130("ux0:data/nba2k18/files", 0x1ff);
    sub_810af130("ux0:data/nba2k18/cache", 0x1ff);
    sub_810af130("ux0:data/nba2k18/proc", 0x1ff);
    v18 = sub_81090e91("ux0:data/nba2k18/proc/cpuinfo", &g_810b13c8);
    if (v18)
    {
        i = CallReturn;
        do
        {
            v20 = i + 1;
            sub_81090ec9(v18, "processor\t: %d\nmodel name\t: ARMv7 Processor rev 0 (v7l)\nFeatures\t: swp half thumb fastmult vfp edsp neon vfpv3 tls\nCPU implementer\t: 0x41\nCPU part\t: 0xc09\n\n", i);
            i = v20;
        } while (i != sub_4);
        sub_81092611("Hardware\t: PS Vita\n", 1, 19, v18);
        sub_81090781(v18);
    }
    sub_810af130("ux0:data/nba2k18/ext", 0x1ff);
    sub_810af130("ux0:data/nba2k18/ext/files", 0x1ff);
    v21 = &v0;
    sub_810af130("ux0:data/nba2k18/sys", 0x1ff);
    sub_810af130("ux0:data/nba2k18/sys/devices", 0x1ff);
    sub_810af130("ux0:data/nba2k18/sys/devices/system", 0x1ff);
    sub_810af130("ux0:data/nba2k18/sys/devices/system/cpu", 0x1ff);
    v0 = CONCAT("ux0:data/nba2k18/sys/devices/system/cpu/possible", "ux0:data/nba2k18/sys/devices/system/cpu/present");
    do
    {
        v22 = v21 + sub_4;
        v24 = sub_81090e91(*v21, &g_810b13c8);
        v25 = "0-3\n";
        if (v24)
        {
            sub_81092611("0-3\n", 1, sub_4, v24);
            v25 = sub_81090781(v24);
        }
        v21 = v22;
    } while (&v1 != v21);
    return v25;
}
