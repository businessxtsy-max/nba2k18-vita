extern unsigned int g_810f0084;

unsigned int sub_8100a5f9(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    unsigned int iter;  // r2
    unsigned int v2;  // r3
    unsigned int v4;  // r3
    unsigned int idx;  // r4
    unsigned int v6;  // r3
    unsigned int v0;  // [bp-0x10]

    v0 = a3;
    iter = g_810f0084;
    v2 = sub_2000;
    while (1)
    {
        iter += 1;
        if (iter < sub_2000)
        {
            v4 = v2;
            idx = iter;
        }
        else if (*(char *)(iter + 2167853872))
        {
            iter = 3;
            if (v2 == 1)
            {
                g_810f0084 = 1;
                sub_81001559("out of virtual shader IDs\n", 2167853872, 1, v2);
                return CallReturn;
            }
            else if (*0x8136d331)
            {
                v4 = v2 - 2;
                idx = 2;
                if (v2 == 2)
                {
                    v2 = v4;
                    g_810f0084 = 2;
                    sub_81001559("out of virtual shader IDs\n", 2167853872, 2, v2);
                    return CallReturn;
                }
            }
            else
            {
                g_810f0084 = 2;
                *(char *)2167853873 = 1;
                *(unsigned int *)2167894836 = a0;
                *(void* *)2167862068 = CallReturn;
                return 1;
            }
        }
        else
        {
            idx = iter;
            g_810f0084 = 1;
            *(char *)(2167853872 + idx) = 1;
            *(unsigned int *)(4 * idx + 2167894832) = a0;
            *(void* *)(2167862064 + idx * sub_4) = CallReturn;
            return idx;
        }
        v6 = v4;
        if (!*(char *)(idx + 2167853872))
        {
            g_810f0084 = iter;
            *(char *)(2167853872 + idx) = 1;
            *(unsigned int *)(4 * idx + 2167894832) = a0;
            *(void* *)(2167862064 + idx * sub_4) = CallReturn;
            return idx;
        }
        v2 = v6 - 1;
        if (v6 == 1)
        {
            g_810f0084 = iter;
            sub_81001559("out of virtual shader IDs\n", 2167853872, iter, v2);
            return CallReturn;
        }
    }
}
