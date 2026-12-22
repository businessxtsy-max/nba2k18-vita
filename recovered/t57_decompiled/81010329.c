
unsigned int * sub_81010329(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    unsigned int v1;  // r1
    unsigned int v2;  // r2
    unsigned int v3;  // r3
    unsigned int *v4;  // r0
    unsigned int v0;  // [bp-0x8]

    v1 = a2 + 64;
    v0 = a3;
    if (!a2)
        v1 = "(null method)";
    sub_81001559("JNI NewObject %s\n", v1, a2, a3);
    v4 = sub_810045a9(1, 264, v2, v3);
    *v4 = 1246708298;
    *(char **)(v4 + sub_4) = "Object";
    return v4;
}
