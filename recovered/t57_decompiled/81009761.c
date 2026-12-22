extern unsigned int g_8115d338;
extern unsigned int g_8115d340[2];
extern unsigned int g_8115d348;

int sub_81009761(unsigned int a0, unsigned int a1, unsigned int *a2, int a3, char a4, unsigned int a5, unsigned int a6, unsigned int a7, unsigned int a8, unsigned int a9, unsigned int a10, unsigned int a11)
{
    unsigned int v13;  // r8
    int v14;  // r7
    int v15;  // r3
    unsigned int v16;  // lr
    int v17;  // r0
    unsigned int v18;  // r0
    unsigned int v19;  // r11
    unsigned int v20;  // r3
    unsigned int v21;  // r1
    unsigned int v0;  // [bp-0xa0]
    unsigned int v1;  // [bp-0x9c]
    unsigned int v2;  // [bp-0x98]
    unsigned int v3;  // [bp-0x94]
    unsigned int v4;  // [bp-0x90]
    unsigned int v5;  // [bp-0x8c]
    unsigned int v6;  // [bp-0x88]
    unsigned int v7;  // [bp-0x84]
    unsigned int v8;  // [bp-0x80]
    unsigned int v9;  // [bp-0x7c]
    unsigned int v10;  // [bp-0x78]
    char *v11;  // [bp-0x8]

    v11 = &a4;
    v13 = sub_810af210();
    sub_810090c9();
    sub_8101f6dd(a0, a1, a2, a3);
    v14 = (a0 == 34963 ? 34965 : 34964);
    v10 = CallReturn;
    sub_81038245(v14, &v10, 34963, 34965);
    if (v10)
        sub_81008289(v10, 1, a0, CallReturn, a1, a2);
    sub_810af2e0(-2129277624, 1);
    if (a2)
    {
        if (a0 == 34963)
        {
            if (a1 != 552)
                goto LABEL_8100987f;
LABEL_810097d5:
            v15 = g_8115d338;
            g_8115d338 = v15 + 1;
            if (23 < v15)
            {
                v18 = sub_810af210();
                v19 = g_8115d340[0];
                v20 = g_8115d340[0] - v13;
                g_8115d340[0] = v20 + v18;
                g_8115d340[1] = g_8115d340[1] - v21 - (v13 > v19) + v21 + (v20 + v18 < v20);
                g_8115d348 = g_8115d348 + (a1 >> 10);
                return v20 + v18;
            }
            v10 = CallReturn;
            sub_81038245(v14, &v10);
            v1 = v16;
            v0 = v10;
            v9 = a2[7];
            v8 = *(int *)(a2 + UnresolvableCallTarget);
            v7 = *(int *)(a2 + UnresolvableJumpTarget);
            v6 = *(int *)(a2 + UnresolvableCallTarget);
            v5 = a2[3];
            v4 = a2[2];
            v3 = *(int *)(a2 + sub_4);
            v2 = *a2;
            sub_81001559("[netsrc] BufferData tgt %x size %d src %p buf %08x lr %p w %08x %08x %08x %08x %08x %08x %08x %08x\n", a0, a1, a2);
            sub_810af080(&v10, 80, "ux0:data/nba2k18/netsrc_%x_%d_%p.bin", a0, a1, a2);
            v17 = sub_810af140(&v10, 1538, 0x1ff);
            if (v17 < CallReturn)
            {
                v18 = sub_810af210();
                v19 = g_8115d340[0];
                v20 = g_8115d340[0] - v13;
                g_8115d340[0] = v20 + v18;
                g_8115d340[1] = g_8115d340[1] - v21 - (v13 > v19) + v21 + (v20 + v18 < v20);
                g_8115d348 = g_8115d348 + (a1 >> 10);
                return v20 + v18;
            }
            sub_810aedb0();
            sub_810aed60(v17);
            v18 = sub_810af210();
            v19 = g_8115d340[0];
            v20 = g_8115d340[0] - v13;
            g_8115d340[0] = v20 + v18;
            g_8115d340[1] = g_8115d340[1] - v21 - (v13 > v19) + v21 + (v20 + v18 < v20);
            g_8115d348 = g_8115d348 + (a1 >> 10);
            return v20 + v18;
        }
        else
        {
            if (a1 == 552)
                goto LABEL_810097d5;
LABEL_8100987f:
            if (a0 == 34962 && a1 != 4992 && a1 == 1248)
                goto LABEL_810097d5;
        }
    }
    v18 = sub_810af210();
    v19 = g_8115d340[0];
    v20 = g_8115d340[0] - v13;
    g_8115d340[0] = v20 + v18;
    g_8115d340[1] = g_8115d340[1] - v21 - (v13 > v19) + v21 + (v20 + v18 < v20);
    g_8115d348 = g_8115d348 + (a1 >> 10);
    return v20 + v18;
}
