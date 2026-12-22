typedef struct st_81012715_0 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
} st_81012715_0;

typedef struct st_81012715_1 {
    char padding_0[4];
    struct st_81012715_0 *field_4;
} st_81012715_1;

extern int g_810b48fc;

unsigned int sub_81012715(unsigned int a0, unsigned int *a1, st_81012715_1 *a2, unsigned int a3)
{
    st_81012715_0 *v1;  // r2
    unsigned int v2;  // r1
    unsigned int v3;  // r4
    unsigned int v0;  // [bp-0x10]

    v0 = a3;
    if (!a2 || (v1 = *(int *)(a2 + sub_4), !v1 || v1->field_0 != 2))
    {
        v3 = 176400;
    }
    else
    {
        v2 = v1->field_8 / 1000;
        v3 = *(int *)(v1 + sub_4) * v2 * (v1->field_c >> 3);
        sub_81001559(&g_810b48fc, v2, *(int *)(v1 + sub_4), v1->field_c);
    }
    *a1 = sub_8101263d(1, v3);
    return CallReturn;
}
