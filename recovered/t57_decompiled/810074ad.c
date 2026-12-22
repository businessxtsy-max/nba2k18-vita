typedef struct st_810074ad_0 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
} st_810074ad_0;

extern char g_810b5134;
extern char g_810c1d7c;
extern unsigned int g_8115ca70;

int sub_810074ad(unsigned int a0, st_810074ad_0 *a1, unsigned int a2)
{
    unsigned int v0;  // r0
    unsigned int v1;  // r3
    unsigned int v2;  // r3

    v0 = (a1->field_0 == 1 ? CallReturn : a0);
    if (a1->field_0 != 1)
        v0 = (*(int *)(a1 + sub_4) == 4098 ? 2 : 1);
    *(int *)(2165684800 + v0 * sub_4 + 0xff8) = *(int *)(2165684800 + v0 * sub_4 + 0xff8) + 1;
    if (a2)
    {
        v1 = a1->field_0;
        v2 = (v1 == 1 ? CallReturn : v1);
        if (v1 != 1)
            v2 = (*(int *)(a1 + sub_4) == 4098 ? 2 : 1);
        *(int *)(2165689144 + v2 * sub_4 - 244) = *(int *)(2165689144 + v2 * sub_4 - 244) + 1;
    }
    if (a1->field_0 == 1 && 59 >= (int)g_8115ca70)
    {
        g_8115ca70 = g_8115ca70 + 1;
        sub_81001559("[input] key %d %s -> handled %d\n", a1->field_c, (!a1->field_8 ? &g_810c1d7c : &g_810b5134), a2);
        return sub_810046f5(a1);
    }
    return sub_810046f5(a1);
}
