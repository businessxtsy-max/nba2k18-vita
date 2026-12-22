typedef struct st_81012865_0 {
    unsigned int field_0[2];
    char field_4;
} st_81012865_0;

extern int g_810b4924;
extern unsigned int g_813eb594;
extern unsigned int g_813eb598;
extern unsigned int g_813eb5a0;
extern unsigned int g_813eb5a4;
extern unsigned int g_813eb5b0;
extern unsigned long long g_813eb618;
extern unsigned long long g_813eb620;
extern unsigned long long g_813eb628;
extern struct_g_813eb630 g_813eb630;
extern unsigned long long g_813eb638;
extern unsigned long long g_813eb640;
extern unsigned long long g_813eb648;
extern unsigned long long g_813eb650;
extern unsigned long long g_813eb698;
extern unsigned long long g_813eb6a0;
extern unsigned long long g_813eb718;
extern unsigned long long g_813eb720;
extern unsigned long long g_813eb79c;

unsigned int sub_81012865(unsigned int *a0)
{
    uint128_t v4;  // d16
    unsigned long long *iter;  // r3
    unsigned int v14;  // r2
    unsigned int v15;  // r3
    unsigned long long *node;  // r3
    unsigned long long *iter1;  // r3
    unsigned long long *iter2;  // r3
    unsigned long long *m;  // r3
    unsigned long long *n;  // r3
    uint128_t v11;  // d16
    unsigned int v13;  // r1
    unsigned long long v0;  // [bp-0x28]
    unsigned long long v1;  // [bp-0x20]
    unsigned long long v2;  // [bp-0x18]
    unsigned long long v3;  // [bp-0x10]

    if (!g_813eb594)
    {
        v3 = CONCAT(sub_810124b5, sub_81012489);
        v0 = CONCAT(sub_81012461, sub_81012595);
        v1 = CONCAT(sub_8101247d, sub_8101247d);
        v2 = CONCAT(sub_810124e9, sub_81012525);
        v4 = (uint128_t)Dup(" ");
        iter = &g_813eb598;
        do
        {
            *iter = *(unsigned long long *)&v4;
            iter[1] = *(unsigned long long *)((void*)&v4 + 8);
            iter += UnresolvableCallTarget;
        } while (iter != &g_813eb618);
        node = &g_813eb618;
        do
        {
            *node = *(unsigned long long *)&v4;
            node[1] = *(unsigned long long *)((void*)&v4 + 8);
            node += UnresolvableCallTarget;
        } while (node != &g_813eb698);
        iter1 = &g_813eb698;
        do
        {
            *iter1 = *(unsigned long long *)&v4;
            iter1[1] = *(unsigned long long *)((void*)&v4 + 8);
            iter1 += UnresolvableCallTarget;
        } while (iter1 != &g_813eb718);
        iter2 = &g_813eb718;
        do
        {
            *iter2 = *(unsigned long long *)&v4;
            iter2[1] = *(unsigned long long *)((void*)&v4 + 8);
            iter2 += UnresolvableCallTarget;
        } while (iter2 != 0x813eb798);
        m = 0x813eb798;
        do
        {
            *m = *(unsigned long long *)&v4;
            m[1] = *(unsigned long long *)((void*)&v4 + 8);
            m += UnresolvableCallTarget;
        } while (m != 0x813eb818);
        n = 0x813eb818;
        do
        {
            *n = *(unsigned long long *)&v4;
            n[1] = *(unsigned long long *)((void*)&v4 + 8);
            n += UnresolvableCallTarget;
        } while (n != 0x813eb898);
        g_813eb718 = v2;
        g_813eb720 = v3;
        g_813eb594 = 1;
        g_813eb698 = v0;
        g_813eb6a0 = v1;
        v11 = (uint128_t)Dup(sub_8101245d);
        g_813eb618 = *(unsigned long long *)&v11;
        g_813eb620 = *(unsigned long long *)((void*)&v11 + 8);
        g_813eb648 = *(unsigned long long *)&v11;
        g_813eb650 = *(unsigned long long *)((void*)&v11 + 8);
        *(void* *)&g_813eb620 = sub_81012715;
        g_813eb628 = *(unsigned long long *)&v11;
        *(unsigned long long *)g_813eb630.field_0 = *(unsigned long long *)((void*)&v11 + 8);
        g_813eb630.field_0[1] = sub_81012701;
        *(double *)&g_813eb79c = __longlong_as_double(Dup(sub_810124a9));
        g_813eb5a0 = sub_810123f1;
        g_813eb5a4 = sub_81012401;
        g_813eb638 = *(unsigned long long *)&v11;
        g_813eb640 = *(unsigned long long *)((void*)&v11 + 8);
        g_813eb598 = " ";
        g_813eb5b0 = sub_810125e9;
    }
    *a0 = sub_8101263d(CallReturn, CallReturn);
    sub_81001559(&g_810b4924, v13, v14, v15);
    return CallReturn;
}
