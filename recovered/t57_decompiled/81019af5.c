typedef struct st_81019af5_0 {
    char padding_0[96];
    unsigned int field_60;
} st_81019af5_0;

extern unsigned int g_810b64c0;
extern int g_810b64c8;
extern int g_810b64f4;
extern int g_810b6534;
extern int g_810b6560;

int sub_81019af5(st_81019af5_0 *a0, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5, unsigned int a6, unsigned int a7, unsigned int a8, unsigned int a9, unsigned int a10, unsigned int a11)
{
    unsigned int v5;  // r5
    unsigned int v6;  // r0
    unsigned int v7;  // r9
    unsigned int v8;  // r4
    unsigned int v9;  // r3
    unsigned int v10;  // r3
    unsigned int v11;  // r0
    unsigned int v12;  // r3
    unsigned int v13;  // r5
    unsigned int v0;  // [bp-0x50]
    unsigned int v1;  // [bp-0x34]
    unsigned int v2;  // [bp-0x30]
    unsigned int v3;  // [bp-0x2c]
    char *v4;  // [bp-0x8]

    v4 = &a4;
    v2 = a3;
    v1 = a1;
    v5 = a8;
    sub_81019721(&g_810b64c0, a2);
    v6 = sub_81019999(a2);
    v7 = v6 >> 10;
    v8 = v6;
    sub_81001559(&g_810b64c8, a0->field_60, v7, v9);
    v10 = sub_4;
    if (v8)
    {
        v11 = sub_810ac2f9(0xa00000, v8);
        v10 = (v11 < 2 ? 2 : v11);
    }
    if ((int)v10 < (int)a0->field_60)
    {
        v3 = v10;
        v0 = v10 * v8 >> 10;
        sub_81001559(&g_810b64f4, a0->field_60, v7, v10);
        a0->field_60 = v3;
    }
    v12 = (v5 <= 0xc00000 ? CallReturn : Clz(a7) >> 5);
    if (v12)
    {
        v13 = 0xc00000;
        sub_81001559(&g_810b6534, v5 >> 10, 0x3000, v12);
        v5 = v13;
    }
    else if (v5)
    {
        sub_81001559(&g_810b6560, v5 >> 10, a7, CallReturn);
    }
    a8 = v5;
    goto *((void *)(*(int *)0x813ec714));
}
