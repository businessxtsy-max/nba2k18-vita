
int sub_810706d1(int a0, int a1, unsigned int a2, unsigned int a3)
{
    unsigned int v10;  // lr
    unsigned int v11;  // r9
    unsigned int v12;  // r8
    unsigned int v13;  // r7
    unsigned int v14;  // r6
    unsigned int v15;  // r5
    unsigned int v16;  // r4
    unsigned int i;  // r2
    unsigned int v18;  // r3
    int v19;  // r5
    char v0;  // [bp-0x30]
    char v1;  // [bp-0x26]
    unsigned int v2;  // [bp-0x20]
    unsigned int v3;  // [bp-0x1c]
    unsigned int v4;  // [bp-0x18]
    unsigned int v5;  // [bp-0x14]
    unsigned int v6;  // [bp-0x10]
    unsigned int v7;  // [bp-0xc]
    unsigned int v8;  // [bp-0x8]
    unsigned int v9;  // [bp-0x4]

    v9 = v10;
    v8 = v11;
    v7 = v12;
    v6 = v13;
    v5 = v14;
    v4 = v15;
    v3 = v16;
    v2 = a3;
    lr = &v1 + 2;
    do
    {
        i = a2;
        v18 = i / 10;
        lr = lr - 1;
        *(char *)(lr - 1) = *(char *)(i + -10 * v18 + 2165050040);
        lr = lr;
        a2 = v18;
    } while (9 < i);
    v19 = &(&v1)[2 + -1 * lr];
    if ((unsigned int)a1 < (unsigned int)v19)
        return -0x1;
    sub_81094c19(a0, &(&v0)[12 + -1 * v19], v19);
    return v19;
}
