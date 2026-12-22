
unsigned int sub_81087b81(int a0, int a1)
{
    int v1;  // r5
    unsigned int v2;  // r0

    if (a0 == -0x1)
        return CallReturn;
    v1 = sub_81018025(19);
    if (!v1)
        return CallReturn;
    sub_810965d1();
    v2 = sub_81087831(v1, a0, a1);
    sub_81018151(v1);
    return v2;
}
