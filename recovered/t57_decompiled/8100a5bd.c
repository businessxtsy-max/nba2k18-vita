unsigned int sub_8100a5bd(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    unsigned int v1;  // r0
    unsigned int v2;  // r2
    unsigned int v0;  // [bp-0xc]

    v1 = sub_8100a539(a0, a1, a2, a3);
    if (!v1)
    {
        v0 = CallReturn;
        sub_81001559("eglGetProcAddress: missing %s\n", a0, v2, v1);
        return v0;
    }
    return v1;
}
