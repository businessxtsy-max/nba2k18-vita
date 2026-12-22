typedef struct st_81092a7f_0 {
    unsigned int field_0;
    char field_4;
    char padding_5[3];
    unsigned int field_8;
    char padding_c[8];
    unsigned int field_14;
    char field_18;
    char padding_19[3];
    unsigned int field_1c;
    char padding_20[8];
    unsigned int field_28;
    char field_2c;
    char padding_2d[3];
    unsigned int field_30;
} st_81092a7f_0;

typedef struct st_81092a7f_1 {
    struct st_81092a7f_0 *field_0;
    unsigned int field_4;
    unsigned int field_8;
} st_81092a7f_1;

extern int g_810c1a3c;

void sub_81092a7f(int a0, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5, unsigned int a6, unsigned int a7, unsigned int a8, unsigned int a9)
{
    st_81092a7f_1 *v0;  // r5
    st_81092a7f_0 *v1;  // r4
    int v2;  // r0
    int v3;  // r0

    __unsupported_jumpkind_Ijk_NoDecode();
    if (a0 >= CallReturn)
    {
        v0->field_0 = v1;
        v1->field_0 = a0;
        *(char *)(v1 + sub_4) = 3;
        v1->field_8 = 1;
    }
    v2 = sub_810af140(&g_810c1a3c, 2, CallReturn);
    if (v2 >= CallReturn)
    {
        *(char *)(v1 + UnresolvableCallTarget) = 3;
        *(int *)(v1 + UnresolvableJumpTarget) = v2;
        *(unsigned int *)(v0 + sub_4) = 0x819baffc;
        v1->field_1c = 1;
    }
    v3 = sub_810af140(&g_810c1a3c, 2, CallReturn);
    if (v3 >= CallReturn)
    {
        v1->field_2c = 3;
        v1->field_28 = v3;
        v0->field_8 = 2174464016;
        v1->field_30 = 1;
    }
    sub_810ae311(-2120503352, 1);
    return;
}
