typedef struct st_8100a765_0 {
    char padding_0[4];
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
    unsigned short field_10;
    char field_12;
} st_8100a765_0;

extern int g_810b1af4;
extern int g_810b1b18;
extern int g_810b1b5c;

unsigned int sub_8100a765(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    int v0;  // r0
    int v1;  // r7
    unsigned int v2;  // r6
    unsigned int v3;  // r5
    st_8100a765_0 *v4;  // lr
    unsigned int v6;  // r2

    if (sub_81098fa9())
        return a0;
    v0 = sub_81098fa9(a0, &g_810b1af4);
    if (!v0)
        return a0;
    v1 = v0 + 12;
    v2 = v0 - a0;
    v3 = sub_81004355(sub_81098a41(v1) + v2 + 84);
    if (v3)
    {
        sub_81094c19();
        *(unsigned int *)(v3 + v2) = 1684631414;
        v4->field_c = 540044905;
        *(unsigned int *)(v4 + sub_4) = 1818719776;
        v4->field_8 = 1634559583;
        *(unsigned short *)(v4 + UnresolvableCallTarget) = 10536;
        v4->field_12 = (char)CallReturn;
        sub_81094c19(sub_81096861(sub_81098a41(v3, 1818719776, 1634559583, 0x760a0000) + v3, v1), &g_810b1b18, 66);
        sub_810046f5(a0);
        return sub_81008369(v3, &g_810b1b5c, v6, a3);
    }
    return a0;
}
