typedef struct st_8106ff39_2 {
    char padding_0[12];
    int field_c;
} st_8106ff39_2;

typedef struct st_8106ff39_0 {
    char padding_0[4];
    struct st_8106ff39_1 *field_4;
} st_8106ff39_0;

typedef struct st_8106ff39_1 {
    char field_0;
} st_8106ff39_1;

extern int g_810c0a0c;
extern int g_810c0a10;
extern char g_819ba764;

int sub_8106ff39(void)
{
    unsigned int v5;  // r4
    unsigned int v6;  // r5
    unsigned int v7;  // r6
    unsigned int v8;  // lr
    st_8106ff39_0 *v9;  // r0
    char *v10;  // r5
    char *v11;  // r5
    int v13;  // r6
    unsigned int v0;  // [bp-0x14]
    unsigned int v1;  // [bp-0x10]
    unsigned int v2;  // [bp-0xc]
    unsigned int v3;  // [bp-0x8]
    unsigned int v4;  // [bp-0x4]

    v1 = v5;
    v2 = v6;
    v3 = v7;
    v4 = v8;
    if (g_819ba764)
        sub_8108fc59(sub_81092611("terminate called recursively\n", 1, 29, *(int *)(*(int *)0x810f1800 + 12))); /* do not return */
    g_819ba764 = 1;
    v9 = sub_8107a0f5();
    if (!v9)
        sub_8108fc59(sub_81092611(&g_810c0a10, 1, 45, *(int *)(*(int *)0x810f1800 + 12))); /* do not return */
    v10 = *(int *)(v9 + sub_4);
    v0 = 0xffffffff;
    v11 = (*v10 == 42 ? v10 + 1 : v10);
    v13 = sub_81079ffd(v11, CallReturn, CallReturn, &v0);
    sub_81092611("terminate called after throwing an instance of '", 1, 48, *(int *)(*(int *)0x810f1800 + 12));
    if (v0)
        sub_81090fad(v11);
    else
        sub_81090fad(v13);
    sub_81092611(&g_810c0a0c, 1, 2, *(int *)(*(int *)0x810f1800 + 12));
    if (!v0)
        sub_81018151(v13);
    sub_8106fd21(); /* do not return */
}
