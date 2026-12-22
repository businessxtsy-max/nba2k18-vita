extern int g_810bcd54;
extern int g_810bd1cc;
extern int g_810db3e0;

void sub_81000075(int *a0)
{
    unsigned int v9;  // r4
    unsigned int v10;  // r5
    unsigned int v11;  // r6
    unsigned int v12;  // lr
    int v13;  // r5
    char v0;  // [bp-0x88]
    char v1;  // [bp-0x70]
    char v2;  // [bp-0x58]
    char v3;  // [bp-0x40]
    char v4;  // [bp-0x28]
    unsigned int v5;  // [bp-0x10]
    unsigned int v6;  // [bp-0xc]
    unsigned int v7;  // [bp-0x8]
    unsigned int v8;  // [bp-0x4]

    v5 = v9;
    v6 = v10;
    v7 = v11;
    v8 = v12;
    v13 = sub_8106f0c9(UnresolvableCallTarget);
    sub_81061455(&v0, *0x819ba518);
    sub_81000041(&v1, sub_81071535(&v0, CallReturn, "ERROR, line "));
    sub_81000041(&v2, sub_810719d9(&v1, &g_810bcd54));
    sub_81000041(&v3, sub_810719b1(&v2, *0x819ba51c, *0x819ba520));
    sub_81000041(&v4, sub_810719d9(&v3, &g_810bd1cc));
    sub_81000041(v13, sub_810719b1(&v4, *a0, *(int *)(a0 + sub_4)));
    sub_8107086d(&v4);
    sub_8107086d(&v3);
    sub_8107086d(&v2);
    sub_8107086d(&v1);
    sub_8107086d(&v0);
    sub_8106fce9(v13, &g_810db3e0, sub_81070c31); /* do not return */
}
