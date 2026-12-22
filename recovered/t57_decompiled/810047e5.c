extern unsigned int g_810f29f0;
extern unsigned int g_8115bac8;
extern int g_8115bacc;
extern int g_8115bad0;
extern unsigned int g_8115bad4;

void sub_810047e5(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    unsigned int v9;  // lr
    unsigned int v10;  // r10
    unsigned int v19;  // r2
    unsigned int v20;  // r2
    unsigned int v21;  // r0
    unsigned int v11;  // r9
    unsigned int v12;  // r8
    unsigned int v13;  // r7
    unsigned int v14;  // r6
    unsigned int v15;  // r5
    unsigned int v16;  // r4
    unsigned int v17;  // r6
    unsigned int v18;  // r10
    unsigned int v0;  // [bp-0x28]
    unsigned int v1;  // [bp-0x24]
    unsigned int v2;  // [bp-0x20]
    unsigned int v3;  // [bp-0x1c]
    unsigned int v4;  // [bp-0x18]
    unsigned int v5;  // [bp-0x14]
    unsigned int v6;  // [bp-0x10]
    unsigned int v7;  // [bp-0xc]
    unsigned int v8;  // [bp-0x4]

    v8 = v9;
    v7 = v10;
    v6 = v11;
    v5 = v12;
    v4 = v13;
    v3 = v14;
    v2 = v15;
    v1 = v16;
    v0 = a3;
    v17 = CallReturn;
    v18 = CallReturn;
    while (1)
    {
        sub_810aeea0(1000000);
        sub_810aefb0(1);
        sub_810aefb0(sub_4);
        if (v18 == *(int *)0x8115bac0)
        {
            if (v18 == *(int *)0x8115bac0)
                goto LABEL_8100483f;
            goto LABEL_8100483e;
        }
        else if (v18 != *(int *)0x8115bac0)
        {
LABEL_8100483e:
            goto LABEL_8100483f;
        }
        else
        {
LABEL_8100483f:
            if (*0x8115cd18 > CallReturn)
            {
                v17 += 1;
                if (*(int *)0x8115bac4)
                    v17 = CallReturn;
            }
            else
            {
                v17 = CallReturn;
            }
            v19 = (g_8115bac8 != g_810f29f0 ? CallReturn : g_8115bacc);
            v20 = (g_8115bac8 == g_810f29f0 ? v19 + 1 : v19);
            g_8115bac8 = g_810f29f0;
            g_8115bacc = v20;
            if (!*(int *)0x8115bac4)
            {
                g_8115bad0 = CallReturn;
            }
            else
            {
                g_8115bad0 = g_8115bad0 + 1;
                if (g_8115bad0 >= 900)
                {
                    v21 = "one shader compile has run for 15 minutes";
                    break;
                }
            }
            if (g_8115bacc > UnresolvableCallTarget && !*(int *)0x8115bac4)
            {
                v21 = "log writes stopped for 25s (heartbeat should log every 10s)";
                break;
            }
            else if (v17 != 30)
            {
                v18 = *(int *)0x8115bac0;
            }
            else
            {
                v21 = "no new frames for 30s";
                break;
            }
        }
    }
    g_8115bad4 = v21;
    g_0 = CallReturn;
}
