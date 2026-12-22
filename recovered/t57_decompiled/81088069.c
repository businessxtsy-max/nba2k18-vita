typedef struct st_81088069_0 {
    unsigned int field_0;
    char padding_4[16];
    int field_14;
    char padding_18[28];
    unsigned int field_34;
    char padding_38[28];
    unsigned int field_54;
    int field_58;
} st_81088069_0;

extern int g_810bd1cc;

void sub_81088069(st_81088069_0 *a0, unsigned int a1, int a2)
{
    st_81088069_0 *v1;  // r3
    unsigned int v2;  // 4185
    unsigned int v3;  // r6
    unsigned int v4;  // r0
    int v5;  // r0
    unsigned int v6;  // r0
    st_81088069_0 *v0;  // [bp-0x1c]

    v1 = a0;
    if (a0->field_58)
    {
        if (v1->field_54 != 0xfffffffc)
            sub_81018151();
        v1->field_58 = CallReturn;
    }
    if (a1)
    {
        if (a1 != 0xfffffffb)
            goto LABEL_81088087;
        v1->field_54 = a1;
        if (!a2)
            return;
    }
    else
    {
LABEL_81088087:
        if (!v1->field_34)
            v1->field_0 = CallReturn;
        v1->field_54 = a1;
        v2 = _ccall((a1 != 0xfffffffc ? 2 : 1) | UnresolvableCallTarget, (a1 != 0xfffffffc ? a2 : a1), (a1 != 0xfffffffc ? CallReturn : sub_4), CallReturn);
        if (!(v2 & 1))
            return;
    }
    v0 = v1;
    v3 = *(int *)(v1 + UnresolvableJumpTarget);
    v4 = sub_81098a41(*(int *)(v1 + UnresolvableJumpTarget));
    v5 = sub_81018025(sub_81098a41(a2) + v4 + 3);
    v0->field_58 = v5;
    if (!v5)
    {
        v0->field_54 = 0xfffffffc;
        return;
    }
    v6 = sub_81098a41(v3);
    sub_810965d1(v5, v6 + sub_81098a41(a2) + 3, "%s%s%s", v3, &g_810bd1cc, a2);
    return;
}
