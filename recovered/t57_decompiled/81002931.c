extern int g_810afb34;

unsigned int sub_81002931(void)
{
    char *v2;  // r0
    unsigned int v3;  // r0
    unsigned int v4;  // r0
    unsigned int v5;  // r3
    unsigned int v0;  // [bp-0x20c]
    char v1[512];  // [bp-0x208]

    v3 = sub_81002411(v2, v1, 0x200);
    v4 = sub_8109f5d9(v3);
    if (!v4)
    {
        v0 = CallReturn;
        sub_81001559(&g_810afb34, v3, v4, v5);
        return v0;
    }
    return v4;
}
