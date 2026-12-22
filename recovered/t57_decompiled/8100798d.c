typedef struct st_8100798d_0 {
    unsigned int field_0;
} st_8100798d_0;

extern char g_810b108c;
extern unsigned int g_810b1094;
extern int g_810b10a0;
extern char g_810b10a8;
extern char g_810b10d4;
extern int g_810b1108;
extern int g_810b1114;
extern int g_810b1128;
extern int g_810b1144;
extern int g_810b117c;
extern int g_810b11a0;
extern int g_810b11ac;
extern int g_810b11b8;
extern int g_810b11d0;
extern int g_810b11e8;
extern int g_810b1200;
extern unsigned int g_8115bef0;
extern unsigned int g_8115bf6c;
extern unsigned int g_8115cc08;
extern int g_8115cc0c;
extern int g_8115cc10;
extern unsigned int g_8115cc14;
extern unsigned int g_8115cc18;
extern unsigned int g_8115cc1c;
extern unsigned int g_8115cc20;
extern unsigned int g_8115cc28;
extern unsigned int g_8115cc2c;

void sub_8100798d(void)
{
    unsigned int v4;  // r4
    unsigned int v5;  // r5
    unsigned int v14;  // r3
    unsigned int *v16;  // r0
    unsigned int v17;  // r2
    unsigned int v18;  // r1
    unsigned int *v19;  // r4
    int v21;  // r0
    unsigned int v6;  // r6
    unsigned int v7;  // lr
    int v9;  // r0
    unsigned int v10;  // r0
    unsigned int *v11;  // r0
    unsigned int v12;  // r1
    unsigned int v13;  // r2
    unsigned int v0;  // [bp-0x10]
    unsigned int v1;  // [bp-0xc]
    unsigned int v2;  // [bp-0x8]
    unsigned int v3;  // [bp-0x4]

    v0 = v4;
    v1 = v5;
    v2 = v6;
    v3 = v7;
    g_8115bef0 = sub_810af1b0(&g_810b10a0, CallReturn, CallReturn, CallReturn);
    sub_810ae610(2);
    sub_810aed40(CallReturn, 1);
    sub_810aed40(1, 1);
    sub_810aed20(CallReturn, -0x7eea4030);
    sub_810aed20(1, -2129277992);
    v9 = sub_81094ff1(&g_8115cc0c, CallReturn, 36);
    g_8115cc08 = 2165689392;
    g_8115cc0c = sub_81012379(v9);
    g_8115cc10 = sub_810123a1(g_8115cc0c);
    v10 = sub_810123c1(g_8115cc10);
    g_8115cc18 = &g_810b10a8;
    g_8115cc1c = &g_810b10d4;
    g_8115cc14 = v10;
    g_8115cc20 = 19;
    g_8115cc28 = 2165244000;
    g_8115cc2c = "/sdcard/Android/obb/com.t2ksports.nba2k18and";
    v11 = sub_8100203d(-2129712652, &g_810b1108, 19, "/sdcard/Android/obb/com.t2ksports.nba2k18and");
    if (v11)
        v11(sub_81012379(sub_81001559(&g_810b1114, v12, v13, v14)), CallReturn);
    v16 = sub_8100203d(-2129712652, &g_810b1128);
    if (!v16)
        sub_81001851(&g_810b1144, v12, v13, v14); /* do not return */
    sub_81001559(&g_810b117c, v12, v13, v14);
    v16(&g_8115cc08, CallReturn, CallReturn);
    if (*(int *)0x8115cc30)
    {
        sub_81001559(&g_810b11a0, v18, v17, *(int *)0x8115cc30);
        (*(int *)0x8115cc30)(&g_8115cc08);
    }
    if (*(int *)0x8115cc34)
    {
        sub_81001559(&g_810b11ac, v18, v17, *(int *)0x8115cc34);
        (*(int *)0x8115cc34)(&g_8115cc08);
    }
    if (*(int *)0x8115cc5c)
    {
        sub_81001559(&g_810b11b8, v18, v17, *(int *)0x8115cc5c);
        (*(int *)0x8115cc5c)(&g_8115cc08, 2165684968);
    }
    if (*(int *)0x8115cc4c)
    {
        sub_81001559(&g_810b11d0, v18, v17, *(int *)0x8115cc4c);
        (*(int *)0x8115cc4c)(&g_8115cc08, 2165244004);
    }
    if (*(int *)0x8115cc48)
    {
        sub_81001559(&g_810b11e8, v18, v17, *(int *)0x8115cc48);
        (*(int *)0x8115cc48)(&g_8115cc08, 1);
    }
    v19 = sub_8100203d(-2129712652, &g_810b1200);
    g_8115bf6c = sub_8100203d(-2129712652, "Java_com_t2ksports_vclibrary_util_vcbootbridge_nativeMainThreadUpdate");
    if (v19)
    {
        v21 = sub_810123a1(sub_81001559("Calling nativeInitMainThreadCallback\n", v12, v13, v14));
        v19(v21, sub_810123c1(v21));
    }
    sub_81001559("Main thread pump %s\n", (!g_8115bf6c ? &g_810b1094 : &g_810b108c), g_8115bf6c, &g_810b1094);
    sub_81001559("Startup sequence sent; feeding input\n", v12, v13, v14);
    sub_81004d11(); /* do not return */
}
