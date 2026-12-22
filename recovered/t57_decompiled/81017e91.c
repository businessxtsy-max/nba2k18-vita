
unsigned int sub_81017e91(unsigned int a0)
{
    unsigned int v0;  // r0
    unsigned int v1;  // r2
    unsigned int v2;  // r3

    v0 = sub_81004355((a0 < 1 ? 1 : a0));
    if (!v0)
        sub_8108fc59(sub_81001559("operator new(%u KB) failed: out of memory\n", a0 >> 10, v1, v2)); /* do not return */
    return v0;
}
