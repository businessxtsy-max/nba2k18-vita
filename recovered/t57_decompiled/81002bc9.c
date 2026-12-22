extern int g_810afb68;
extern unsigned int g_8114b258;
extern unsigned int g_8114b25c;
extern unsigned int g_8114b260;

unsigned int sub_81002bc9(char *a0, unsigned int a1, unsigned int a2)
{
    unsigned int v1;  // r5
    unsigned int v3;  // r8
    unsigned int v4;  // r11
    unsigned int v6;  // r4
    unsigned int v7;  // r6
    unsigned int v8;  // r8
    unsigned int v9;  // r1
    char v0[516];  // [bp-0x228]

    v1 = sub_81002411(a0, v0, 0x200);
    v3 = sub_810af210(v1);
    v4 = sub_8109f559();
    v6 = sub_810af210(v4);
    v7 = g_8114b258;
    v8 = g_8114b258 - v3;
    g_8114b258 = v8 + v6;
    g_8114b25c = g_8114b25c - v9 - (v3 > v7) + v9 + (v8 + v6 < v8);
    g_8114b260 = g_8114b260 + 1;
    sub_81001559(&g_810afb68, v1, a1, v4);
    sub_8101abcd(v1, v4);
    return v4;
}
