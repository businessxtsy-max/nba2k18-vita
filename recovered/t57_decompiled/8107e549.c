
void* sub_8107e549(void* a0, unsigned int a1, int a2)
{
    int v4;  // r6
    unsigned int v5;  // r12
    void* v6;  // r5
    unsigned int v7;  // r0
    char v0[4];  // [bp-0x30]
    unsigned int v1;  // [bp-0x2c]
    unsigned int v2;  // [bp-0x28]
    unsigned short v3;  // [bp-0x24]

    v4 = 60;
    *(void* *)a0 = a0 + 8;
    *(void* *)(a0 + sub_4) = CallReturn;
    *(char *)&a0[8] = (char)CallReturn;
    do
    {
        sub_81070d79(a0, v4);
        v6 = *(int *)a0;
        *(char *)v6 = (char)CallReturn;
        v7 = sub_810a48a9(a2, v6, v4);
        if (v7)
        {
            v4 = (v7 == 0x22 ? v4 * 2 : v4);
            v5 = (v7 == 0x22 ? CallReturn : v5);
            if (v7 == 0x22)
                continue;
            if (!*(char *)v6)
            {
                v5 = 13;
                strncpy(v0, "Unknown erro", 12);
                v3 = 114;
                *(char *)&v6[12] = 114;
                *(uint32_t *)v6 = *(uint32_t *)v0;
                *(unsigned int *)(v6 + sub_4) = v1;
                *(unsigned int *)&v6[8] = v2;
                continue;
            }
        }
        v5 = sub_81098a41(v6);
    } while ((*(unsigned int *)(a0 + sub_4) = v5, *(char *)(*(int *)a0 + v5) = (char)CallReturn, !*(int *)(a0 + sub_4)));
    return a0;
}
