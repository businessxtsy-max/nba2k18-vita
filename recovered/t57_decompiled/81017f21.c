extern unsigned int g_813eb8e0;
extern unsigned int g_813eb908;
extern unsigned int g_813eb90c;

void sub_81017f21(void)
{
    unsigned int v1;  // r3
    unsigned int v3;  // r5
    unsigned int v4;  // r0
    unsigned int v5;  // r0
    unsigned int v6;  // r1
    unsigned int v7;  // r1
    unsigned int v0;  // [bp-0x18]

    if (g_813eb8e0 != 1)
    {
        /* unsupported instruction */;
        do
        {
            /* unsupported instruction */;
            v1 = /* unsupported instruction */;
            if (v1)
                break;
            /* unsupported instruction */;
            v1 = !/* unsupported instruction */;
        } while (v1);
        /* unsupported instruction */;
        if (!v1)
        {
            v0 = CallReturn;
            sub_810af1a0(-2126595864, "mspace");
            g_813eb8e0 = 1;
            if (CallReturn <= (int)sub_810af2d0(-2126595864, 1))
                return;
LABEL_81017f83:
            v3 = sub_810af210();
            v4 = sub_810af210(sub_810af260(-2126595864, 1, CallReturn));
            v5 = v4 + g_813eb908;
            v7 = v6 + g_813eb90c + (v4 + g_813eb908 < v4);
            g_813eb908 = v5 - v3;
            g_813eb90c = v7 - v6 - (v3 > v5);
            return;
        }
        while (g_813eb8e0 != 1)
        {
            sub_810aeea0(50);
        }
    }
    if ((int)sub_810af2d0(-2126595864, 1) >= CallReturn)
        return;
    goto LABEL_81017f83;
}
