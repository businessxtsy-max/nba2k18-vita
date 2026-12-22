
void sub_810006ef(int a0, unsigned int a1)
{
    unsigned int v6;  // r4
    unsigned int v7;  // r5
    unsigned int v8;  // r7
    unsigned int v9;  // lr
    int v10;  // r4
    unsigned int v11;  // r3
    char v0;  // [bp-0x80]
    char v1;  // [bp-0x7c]
    unsigned int v2;  // [bp-0x10]
    unsigned int v3;  // [bp-0xc]
    unsigned int v4;  // [bp-0x8]
    unsigned int v5;  // [bp-0x4]

    v2 = v6;
    v3 = v7;
    v4 = v8;
    v5 = v9;
    v10 = a1 - a0;
    sub_81094c19(&v1, "not enough space for format expansion (Please submit full bug report at https://gcc.gnu.org/bugs/):\n    ", 105);
    v11 = v10 + 112 & 0xfffffff8;
    sp = &(&v0)[-1 * v11];
    sub_81094c19(sp, &v1, 104, v11);
    sub_81094c19(sp + 104, a0, v10);
    *(char *)(v10 + sp + 104) = (char)CallReturn;
    sub_810004cd(sp); /* do not return */
}
