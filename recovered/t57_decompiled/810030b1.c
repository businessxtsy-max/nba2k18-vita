typedef struct st_810030b1_0 {
    struct st_810030b1_0 *field_0;
} st_810030b1_0;

extern unsigned int g_810afae4;
extern int g_810afb9c;
extern unsigned int g_810b5e24;

st_810030b1_0 ** sub_810030b1(void)
{
    char *v2;  // r0
    unsigned int v3;  // r5
    st_810030b1_0 **v4;  // r0
    unsigned int v5;  // r3
    st_810030b1_0 **v6;  // r3
    st_810030b1_0 **v0;  // [bp-0x214]
    char v1[516];  // [bp-0x210]

    v3 = sub_81002411(v2, v1, 0x200);
    v4 = sub_810a4935(v3);
    if (!v4)
    {
        sub_81001559(&g_810afb9c, v3, &g_810afae4, v5);
        return v4;
    }
    sub_81001559(&g_810afb9c, v3, &g_810b5e24, v5);
    v6 = sub_810180dd(1, 800);
    *v6 = v4;
    v0 = v6;
    sub_81098c4d(v0 + 72, v3, 0x1ff, v0);
    return v0;
}
