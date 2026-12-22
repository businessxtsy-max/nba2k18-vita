
void sub_81001851(int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    unsigned int v13;  // lr
    unsigned int v14;  // r2
    unsigned int v15;  // r3
    char v0;  // [bp-0x3f2e6193]
    char *v1;  // [bp-0x2cc]
    char v2;  // [bp-0x2c8]
    char *v3;  // [bp-0x2c4]
    char v4;  // [bp-0x2a0], Other Possible Types: unsigned int
    char *v5;  // [bp-0x254]
    unsigned int v6;  // [bp-0x250]
    char *v7;  // [bp-0x24c]
    char v8;  // [bp-0x218]
    unsigned int v9;  // [bp-0x14]
    unsigned int v10;  // [bp-0xc]
    unsigned int v11;  // [bp-0x8]
    unsigned int v12;  // [bp-0x4]

    v10 = a1;
    v11 = a2;
    v12 = a3;
    v9 = v13;
    v1 = &v10;
    sub_810a310d(&v8, 0x200, a0, &v10);
    sub_81001495(sub_81001559("FATAL: %s\n", &v8, v14, v15));
    sub_81094ff1(&v2, CallReturn, 40);
    v3 = &v8;
    sub_810aefe0(&v4, CallReturn, 0x88);
    v5 = &v0;
    v4 = 56033297;
    v6 = 1;
    v7 = &v2;
    if (CallReturn <= (int)sub_810ae640(&v4, &v0, 1, 56033297))
    {
        while (sub_810ae630() == 1)
        {
            sub_8103a085();
        }
        sub_810ae650();
    }
    sub_810af1f0(CallReturn);
    while (1)
    ;
}
