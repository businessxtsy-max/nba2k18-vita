
int sub_81093191(int a0, unsigned int a1)
{
    unsigned int v2;  // itstate
    unsigned int v3;  // cc_op
    unsigned int v4;  // cc_dep1
    unsigned int v5;  // cc_dep2
    unsigned int v6;  // cc_ndep
    unsigned int v7;  // 4124
    unsigned int v8;  // r4
    unsigned int v9;  // lr
    unsigned int v0;  // [bp-0x8]
    unsigned int v1;  // [bp-0x4]

    v2 = (unsigned int)(itstate) >> UnresolvableCallTarget;
    v7 = _ccall(v3 | v2 & 240 ^ 224, v4, v5, v6);
    if (!((v2 & 240 ? v7 : 1) & 1))
        goto LABEL_0x81093197;
    v0 = v8;
    v1 = v9;
    if (!sub_81097349())
        return sub_81092fd9(a0, 1);
    if (!sub_81097349())
        return sub_81092fd9(a0, 2);
    if (!1)
        goto LABEL_0x810931db;
    sub_81097349();
}
