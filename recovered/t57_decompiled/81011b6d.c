
int * sub_81011b6d(int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    int *v2;  // r4
    unsigned int v0;  // [bp-0x10]

    v0 = a3;
    v2 = sub_810045a9(1, 264, a2, a3);
    *v2 = 1246708298;
    *(char **)(v2 + sub_4) = "File";
    sub_81098c4d(v2 + 2, a0, 0xff, "File");
    return v2;
}
