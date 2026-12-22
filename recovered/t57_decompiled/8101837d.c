typedef struct st_8101837d_0 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned int field_8;
    char padding_c[4];
    double field_10;
} st_8101837d_0;

extern unsigned int g_813eb920;
extern unsigned int g_813eb924;
extern unsigned int g_813eb928;
extern unsigned int g_813eb950;

unsigned int sub_8101837d(int a0)
{
    unsigned int v0;  // r1
    st_8101837d_0 *v1;  // r1
    unsigned int v2;  // r5

    v0 = sub_81093ec9(a0 + 64);
    if (!v0)
    {
        g_813eb920 = v0;
        return 0xffffffff;
    }
    v1 = v0 + 63 & 0xffffffc0;
    v2 = a0 & 0xffffffc0;
    v1->field_0 = v2;
    g_813eb924 = (char *)v1 + v2;
    *(void* *)(v1 + sub_4) = CallReturn;
    v1->field_8 = 1;
    *(double *)(v1 + UnresolvableCallTarget) = 0.0;
    g_813eb920 = v1;
    g_813eb928 = v1;
    sub_810af1a0(-2126595792, "big_arena", CallReturn, CallReturn, CallReturn);
    g_813eb950 = 1;
    return CallReturn;
}
