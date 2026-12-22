extern int g_8103f3b1;
extern int g_810ba37c;
extern int g_810ba380;
extern int g_810ba384;
extern int g_810ba38c;
extern int g_810ba394;
extern int g_810ba3b4;
extern int g_810ba3d4;
extern int g_810c3040;
extern unsigned int g_818d7bbc;
extern unsigned int g_818d7bc0;
extern unsigned int g_818d7bcc;
extern unsigned int g_818d7bd0;
extern unsigned int g_818d7bd4;
extern unsigned int g_818d7bd8;
extern int g_818d7be8;
extern int g_818d7bec;
extern char g_818d7bf0;
extern char g_819b8758;

void sub_8104029d(void)
{
    unsigned short v0;  // [bp-0x38]
    unsigned short v1;  // [bp-0x36]
    unsigned int v2;  // [bp-0x34]
    unsigned short v3;  // [bp-0x30]
    unsigned short v4;  // [bp-0x2e]
    unsigned short v5;  // [bp-0x2c]
    unsigned short v6;  // [bp-0x2a]
    unsigned short v7;  // [bp-0x28]
    unsigned short v8;  // [bp-0x26]
    unsigned short v9;  // [bp-0x24]
    unsigned short v10;  // [bp-0x22]

    sub_810aeb60(*0x81895e10, &g_810c3040, -2121434144);
    sub_810aeb60(*0x81895e10, "GXP", -2121434140);
    g_818d7be8 = sub_810ae7e0(&g_810c3040, "aPos");
    g_818d7bec = sub_810ae7e0(&g_810c3040, "aNormal");
    g_818d7bd0 = sub_810ae7e0(&g_810c3040, &g_810ba37c);
    g_818d7bcc = sub_810ae7e0(&g_810c3040, &g_810ba380);
    g_818d7bd4 = sub_810ae7e0(&g_810c3040, &g_810ba384);
    g_818d7bd8 = sub_810ae7e0("GXP", &g_810ba38c);
    v9 = 777;
    v5 = 777;
    v0 = (unsigned short)UnresolvableCallTarget;
    v8 = 12;
    v4 = (unsigned short)CallReturn;
    v6 = sub_810ae870(g_818d7be8);
    v10 = sub_810ae870(g_818d7bec);
    v3 = (unsigned short)CallReturn;
    v7 = (unsigned short)CallReturn;
    v1 = (unsigned short)CallReturn;
    sub_810aeb40(*0x81895e10, *0x818d7be0, &v3, 2, &v0, 1, -2121434172);
    v2 = 22286607;
    sub_810aeb20(*0x81895e10, *0x818d7be4, 1, g_819b8758, &v2, &g_810c3040, -2121434168);
    sub_810aeb20(*0x81895e10, *0x819b8768, 1, g_819b8758, &v2, CallReturn, -2121434148);
    g_818d7bbc = sub_810af1c0(&g_810ba394, CallReturn, CallReturn, 1, CallReturn);
    g_818d7bc0 = sub_810af1c0(&g_810ba3b4, CallReturn, CallReturn, 1, CallReturn);
    sub_810af2b0(sub_810af1d0(&g_810ba3d4, &g_8103f3b1, 64, 0x10000, CallReturn, 0x70000, CallReturn), CallReturn, CallReturn);
    g_818d7bf0 = 1;
    return;
}
