typedef struct st_810090c9_0 {
    char padding_0[24];
    int field_18;
} st_810090c9_0;

extern unsigned int g_8115cd44;
extern unsigned int g_8115cd68;
extern unsigned int g_8115cd6c;
extern unsigned int g_8115cd70;

void sub_810090c9(void)
{
    unsigned int v2;  // r1
    st_810090c9_0 *v3;  // r3
    int v12;  // r0
    int v4;  // r2
    unsigned int v6;  // r5
    unsigned int v7;  // r0
    unsigned int v9;  // r7
    unsigned int v10;  // r12
    unsigned int v11;  // r1
    unsigned int v0;  // [bp-0x28]
    st_810090c9_0 *v1;  // [bp-0x1c]

    if (g_8115cd44)
    {
LABEL_810090dd:
        if ((int)sub_810af2d0(-2129277624, 1) < CallReturn)
            goto LABEL_8100915b;
LABEL_810090e9:
        v3 = 0x810f0068;
        v4 = *0x810f0080;
    }
    else
    {
        /* unsupported instruction */;
        do
        {
            /* unsupported instruction */;
            v2 = /* unsupported instruction */;
            if (v2)
                break;
            /* unsupported instruction */;
            v2 = !/* unsupported instruction */;
        } while (v2);
        /* unsupported instruction */;
        if (!v2)
        {
            v0 = CallReturn;
            sub_810af1a0(-2129277624, "gl_lock", 2);
            g_8115cd44 = 1;
            if (CallReturn <= (int)sub_810af2d0(-2129277624, 1))
                goto LABEL_810090e9;
LABEL_8100915b:
            v6 = sub_810af210();
            v7 = sub_810af230(sub_810af260(-2129277624, 1, CallReturn));
            v3 = 0x810f0068;
            v4 = *0x810f0080;
            if (v7 == *(int *)0x810f0080)
            {
                v1 = 0x810f0068;
                v9 = sub_810af210();
                v3 = v1;
                v10 = g_8115cd68 - v6;
                v11 = g_8115cd6c - v11 - (v6 > g_8115cd68);
                v4 = *(int *)(v3 + UnresolvableCallTarget);
                g_8115cd68 = v10 + v9;
                g_8115cd6c = v11 + v11 + (v10 + v9 < v10);
            }
        }
        else
        {
            while (g_8115cd44 != 1)
            {
                sub_810aeea0(100);
            }
            goto LABEL_810090dd;
        }
    }
    if (v4 >= CallReturn)
    {
        v1 = v3;
        v12 = sub_810af230();
        g_8115cd70 = (v12 != *(int *)(v1 + UnresolvableCallTarget) ? g_8115cd70 + 1 : g_8115cd70);
    }
    return;
}
