typedef struct st_810001ab_0 {
    void* field_0;
    unsigned int field_4;
    char field_8[4];
} st_810001ab_0;

extern int g_810bd1cc;
extern int g_810db3e0;

void sub_81000243(int a0)
{
    unsigned int v12;  // r4
    unsigned int v13;  // r5
    unsigned int v14;  // lr
    int v15;  // r5
    st_810001ab_0 v0;  // [bp-0xe8]
    char v1;  // [bp-0xd0]
    char v2;  // [bp-0xb8]
    char v3;  // [bp-0xa0]
    char v4;  // [bp-0x88]
    char v5;  // [bp-0x70]
    char v6;  // [bp-0x58]
    char v7;  // [bp-0x40]
    char v8;  // [bp-0x28]
    unsigned int v9;  // [bp-0xc]
    unsigned int v10;  // [bp-0x8]
    unsigned int v11;  // [bp-0x4]

    v9 = v12;
    v10 = v13;
    v11 = v14;
    v15 = sub_8106f0c9(UnresolvableCallTarget);
    sub_810001ab(&v0, "Error: ");
    sub_8100020f(&v1, sub_810719d9(&v0, a0));
    sub_81061455(&v3, sub_81062195(sub_8100020f(&v2, sub_810719d9(&v1, " got "))));
    sub_8106430d(&v4, &v2, &v3);
    sub_8100020f(&v5, sub_810719d9(&v4, &g_810bd1cc));
    sub_8100020f(&v6, sub_810719b1(&v5, *0x819ba5d0, *0x819ba5d4));
    sub_8100020f(&v7, sub_810719d9(&v6, " @ "));
    sub_81061455(&v8, *0x819ba5e8);
    sub_8106430d(v15, &v7, &v8);
    sub_8107086d(&v8);
    sub_8107086d(&v7);
    sub_8107086d(&v6);
    sub_8107086d(&v5);
    sub_8107086d(&v4);
    sub_8107086d(&v3);
    sub_8107086d(&v2);
    sub_8107086d(&v1);
    sub_8107086d(&v0);
    sub_8106fce9(v15, &g_810db3e0, sub_81070c31); /* do not return */
}
