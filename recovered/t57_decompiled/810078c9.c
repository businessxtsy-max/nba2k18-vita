
unsigned int * sub_810078c9(unsigned int a0, int a1)
{
    unsigned int v1;  // r2
    unsigned int v2;  // r3
    unsigned int *v3;  // r0
    unsigned int *v5;  // r3
    char v0;  // [bp-0x208]

    sub_810965d1(&v0, 0x200, "ux0:data/nba2k18/assets/%s", a1);
    v3 = sub_810045a9(1, 260, v1, v2);
    v5 = v3;
    *v5 = sub_810af0e0(&v0);
    sub_81098c4d(v5 + sub_4, &v0, 0xff, v5 + sub_4);
    return v3;
}
