extern char g_819ba634;
extern int g_819ba638;
extern unsigned int g_819ba63c;

int sub_8106455d(unsigned int a0)
{
    unsigned int v0;  // [bp-0x10]
    unsigned int v1;  // [bp-0xc]

    if (g_819ba634)
        return CallReturn;
    v0 = CallReturn;
    v1 = CallReturn;
    g_819ba638 = sub_810af250((!a0 ? "ur0:/data/libshacccg.suprx" : a0), CallReturn, CallReturn);
    if (g_819ba638 >= CallReturn)
    {
        sub_81065f89();
        sub_810aecd0(*0x810f17c8, *0x810f17cc);
        sub_810aeca0(&g_819ba63c, 1);
        g_819ba634 = 1;
        g_819ba63c = sub_81064541;
        return CallReturn;
    }
    return g_819ba638;
}
