unsigned int sub_81003fa1(int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    unsigned int v1;  // r0
    unsigned int v3;  // r2
    unsigned int v4;  // r3
    unsigned int v0;  // [bp-0x10]

    v0 = a3;
    if (!sub_81097349(a1, "getauxval"))
        return sub_81002339;
    if (a0 != (a0 != -2129712652 ? 2165254748 : 2165254644))
    {
        v1 = sub_81012a4d(a1);
        if (!v1)
            goto LABEL_81004003;
    }
    else
    {
        v1 = sub_8100203d(a0, a1);
        if (!v1 && !(v1 = sub_81012a4d(a1), v1))
        {
LABEL_81004003:
            v1 = sub_8100a539(a1);
            if (!v1)
            {
                v1 = sub_8100203d(-2129712652, a1);
                if (!v1)
                {
                    v1 = sub_8100203d(-2129712548, a1);
                    if (!v1)
                    {
                        sub_81001559("dlsym: missing %s\n", a1, v3, v4);
                        return v1;
                    }
                }
            }
        }
    }
    return v1;
}
