extern char g_810f0fd0;
extern char g_8147f41c;
extern unsigned int g_81894fa0;
extern unsigned int g_81894fa4;
extern char g_81895c34;
extern int g_81895c3c;
extern char g_81895c40;
extern char g_819b8758;

void sub_810393a9(void)
{
    int v6;  // r0
    char v0;  // [bp-0xb0], Other Possible Types: unsigned int
    unsigned int v1;  // [bp-0xac]
    int v2;  // [bp-0xa8]
    unsigned int v3;  // [bp-0xa4]
    unsigned int v4;  // [bp-0xa0]
    unsigned int v5;  // [bp-0x98]

    if (g_81895c34)
        return;
    sub_8106454d(sub_81048ec1, sub_81049061);
    v6 = sub_8106455d(CallReturn);
    g_8147f41c = (unsigned int)(~v6) >> 31;
    if (v6 < CallReturn)
        g_8147f41c = ~sub_8106455d("ur0:data/external/libshacccg.suprx") >> 31;
    g_81894fa0 = sub_810af1c0("vitaGL GC Sema Push", CallReturn, CallReturn, sub_4, CallReturn);
    g_81894fa4 = sub_810af1c0("vitaGL GC Sema Pull", CallReturn, sub_4, sub_4, CallReturn);
    g_81895c3c = sub_810af1d0("vitaGL Garbage Collector", sub_81038fd9, *0x810f0fcc, 0x10000, CallReturn, *0x81895c38, CallReturn);
    sub_810af2b0(g_81895c3c, CallReturn, CallReturn);
    v5 = 0x88;
    if (!sub_810ae5f0(&v5))
    {
        g_810f0fd0 = 2;
        g_81895c40 = 1;
        if (!g_819b8758)
            g_819b8758 = 1;
    }
    sub_810aefe0(&v0, CallReturn, UnresolvableJumpTarget);
    v4 = *(int *)0x810f0fd4;
    v0 = (g_81895c40 ? 31 : UnresolvableCallTarget);
    v1 = g_810f0fd0 - 1;
    v2 = sub_810390ad;
    v3 = sub_4;
    sub_810aec20(&v0, sub_4, *0x810f0fd4, sub_810390ad);
    g_81895c34 = 1;
    return;
}
