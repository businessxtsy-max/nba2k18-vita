typedef struct st_81008369_0 {
    char padding_0[4];
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
    unsigned int field_10;
    unsigned int field_14;
    unsigned int field_18;
    unsigned short field_1c;
} st_81008369_0;


unsigned int sub_81008369(unsigned int a0, int a1, unsigned int a2, unsigned int a3)
{
    int v1;  // r0
    unsigned int v2;  // r5
    st_81008369_0 *v3;  // lr
    unsigned int v0;  // [bp-0x18]

    v0 = a3;
    v1 = sub_81098fa9();
    if (!v1)
    {
        v1 = sub_81098fa9(a0, a1);
        if (!v1)
            return a0;
    }
    v2 = sub_81004355(sub_81098a41(a0) + 30);
    if (!v2)
        return a0;
    sub_81094c19();
    *(unsigned int *)(v2 + v1 - a0) = 2037539190;
    *(unsigned int *)(v3 + sub_4) = 543649385;
    v3->field_8 = 1751607656;
    v3->field_c = 1818632304;
    *(unsigned int *)(v3 + UnresolvableCallTarget) = 544498031;
    *(unsigned int *)(v3 + UnresolvableJumpTarget) = 1600939894;
    *(unsigned int *)(v3 + UnresolvableCallTarget) = 997876590;
    v3->field_1c = 10;
    sub_81097225(v2, v1, 997876590, 10);
    sub_810046f5(a0);
    return v2;
}
