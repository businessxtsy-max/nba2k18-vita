typedef struct st_8100d335_0 {
    char padding_0[4];
    unsigned short field_4;
    char field_6;
    char padding_7[29];
    float field_24;
    float field_28;
    float field_2c;
    float field_30;
} st_8100d335_0;

extern int g_810b2498;
extern int g_810b24b4;
extern int g_8115e2c8;

void sub_8100d335(unsigned int a0, unsigned int a1)
{
    st_8100d335_0 *v4;  // r4
    int v5;  // r6
    float v0;  // [bp-0x1d8]
    float v1;  // [bp-0x1d0]
    float v2;  // [bp-0x1c8]
    char v3;  // [bp-0x1b8]

    if (g_8115e2c8 <= CallReturn)
        return;
    v4 = 0x812de330;
    v5 = CallReturn;
    do
    {
        if (*(short *)(v4 + sub_4) == a1)
        {
            v1 = v4->field_2c;
            v2 = v4->field_30;
            v0 = v4->field_28;
            v5 += sub_810af080(&(&v3)[v5], 400 - v5, &g_810b2498, &v4->field_6, (unsigned int)(v4->field_24 >> 0));
        }
        v4 += 1;
    } while (339 >= v5);
    if (!v5)
        return;
    sub_81001559(&g_810b24b4, a0, &v3, CallReturn);
    return;
}
