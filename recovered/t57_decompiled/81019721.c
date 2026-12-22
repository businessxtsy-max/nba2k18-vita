
void sub_81019721(unsigned int a0, unsigned short *a1)
{
    unsigned short *v4;  // r12
    unsigned int v5;  // r0
    unsigned int v6;  // r3
    char *v0;  // [bp-0x9c]
    unsigned int v1;  // [bp-0x98]
    int v2;  // [bp-0x94]
    char v3;  // [bp-0x88]

    if (a1)
    {
        v4 = (char *)a1 - 2;
        lr = &v3;
        v5 = CallReturn;
        do
        {
            v6 = v4[1];
            v4 += 1;
            if (!v6)
                break;
            v5 += 1;
            *(char *)lr = (128 <= v6 ? 63 : v6);
            lr = lr + 1;
        } while (v5 != 127);
    }
    else
    {
        v5 = CallReturn;
    }
    (&v3)[v5] = (char)CallReturn;
    v0 = &v3;
    v1 = UnresolvableCallTarget;
    sub_810aee50(&v1, CallReturn);
    sub_81001559("[context:%s] loading %s (RAM free %d MB)\n", a0, v0, v2 >> UnresolvableJumpTarget);
    return;
}
