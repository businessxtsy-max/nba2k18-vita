extern int g_819ba4c8;
extern int g_819ba4e0;
extern int g_819ba4f8;
extern unsigned int g_819ba510;

void sub_81057361(unsigned int a0)
{
    int v0;  // lr

    if (g_819ba4c8)
        return;
    g_819ba4c8 = a0 + 0xfffff & 0xfff00000;
    if (!*0x819ba4b8)
    {
        if (g_819ba4c8)
            sub_810aee20("phycont_mempool", 226525280);
    }
    else
    {
        if (g_819ba4c8)
            sub_810aee20("phycont_mempool", 209768544);
    }
    g_819ba4e0 = CallReturn;
    sub_810aee60(v0, &g_819ba4e0);
    if (!g_819ba4e0)
        return;
    g_819ba4f8 = g_819ba4e0 + g_819ba4c8;
    sub_810ae7b0(g_819ba4e0, g_819ba4c8, 3, g_819ba4f8);
    g_819ba510 = sub_810af000(g_819ba4e0, g_819ba4c8);
    return;
}
