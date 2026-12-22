typedef struct st_81019851_0 {
    unsigned int field_0;
} st_81019851_0;

extern int g_810b63c4;
extern int g_810b63ec;
extern int g_810b63fc;
extern int g_810b6428;
extern int g_810b643c;
extern int g_810b6450;
extern int g_810b6478;
extern unsigned int g_8115bf04;
extern unsigned int g_813eb9a0;
extern unsigned int g_813ec698;
extern unsigned int g_813ec6b4;

unsigned int sub_81019851(unsigned int a0, unsigned int a1, unsigned short *a2, unsigned int a3, unsigned int a4, unsigned int a5, unsigned int a6, unsigned int a7, unsigned int a8, unsigned int a9, unsigned int a10, unsigned int a11)
{
    unsigned short *v6;  // r1
    char *v7;  // r0
    unsigned short *v8;  // r2
    unsigned int v9;  // r3
    unsigned int v11;  // r3
    unsigned int v13;  // r0
    unsigned int v14;  // r1
    unsigned int v15;  // r0
    unsigned int v0;  // [bp-0xd8]
    unsigned int v1;  // [bp-0xd4]
    unsigned int v2;  // [bp-0xb8]
    int v3;  // [bp-0xb4]
    char v4;  // [bp-0xa8]
    char *v5;  // [bp-0x8]

    v5 = &a4;
    if (a2)
    {
        v6 = (char *)a2 - 2;
        v7 = &v4;
        v8 = CallReturn;
        do
        {
            v9 = v6[1];
            v6 += 1;
            if (!v9)
                break;
            v8 = (char *)v8 + 1;
            *v7 = (128 <= v9 ? 63 : v9);
            v7 += 1;
        } while (v8 != 127);
    }
    else
    {
        v8 = a2;
    }
    *(char *)(&v4 + v8) = (char)CallReturn;
    v2 = UnresolvableCallTarget;
    g_813ec6b4 = CallReturn;
    sub_810aee50(&v2);
    sub_81001559(&g_810b63c4, &v4, v3 >> UnresolvableJumpTarget, v11);
    if (sub_810968a9(&v4, &g_810b63ec))
    {
        v13 = sub_810968a9(&v4, &g_810b6428);
        if (!v13 || (v13 = sub_810968a9(&v4, &g_810b643c), !v13))
            g_8115bf04 = v13;
    }
    else
    {
        g_813eb9a0 = CallReturn;
        g_8115bf04 = 1;
        sub_81001559(&g_810b63fc, v14, 1, 2165686020);
    }
    v15 = (*(int *)0x813ec700)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
    sub_81001559(&g_810b6450, &v4, g_813ec698, v11);
    v0 = (unsigned int)(*(int *)0x813ec6b0 - *(int *)0x813ec6b0) >> 10;
    v1 = g_813ec6b4 >> 10;
    sub_81001559(&g_810b6478, &v4, v15, *(int *)0x813ec6ac - *(int *)0x813ec6ac);
    return v15;
}
