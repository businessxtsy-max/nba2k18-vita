extern unsigned int g_819bcb08;
extern unsigned int g_819bcb0c;
extern unsigned int g_819bcb14;
extern unsigned int g_819bcb18;

unsigned int sub_81096061(void)
{
    unsigned int v2;  // r2
    int v3;  // r0
    unsigned int *v4;  // r3
    unsigned int v5;  // r1
    unsigned short v6;  // r1
    unsigned int *v7;  // r1
    unsigned int v8;  // r0
    unsigned int *v0;  // [bp-0x10]
    unsigned int *v1;  // [bp-0xc]

    if ((int)sub_810af1a0(-2120496408, "sbrk mutex", CallReturn, CallReturn, CallReturn) >= CallReturn)
    {
        v2 = 0x8000000;
        v2 = *(int *)0x810f002c;
        g_819bcb14 = v2;
        v3 = sub_810aee20("Newlib heap", 203477088);
        v4 = &g_819bcb18;
        if (v3 < CallReturn)
            v6 = (v3 < CallReturn ? 51984 : v5);
        else
            v6 = 51984;
        v7 = v6 | 0x819b0000;
        g_819bcb18 = v3;
        if (v3 < CallReturn || (v1 = &g_819bcb18, v0 = 0x819bcb10, v7 = v0, v4 = v1, (int)sub_810aee60() < CallReturn))
            goto LABEL_81096105;
        v8 = *v7;
        g_819bcb0c = g_819bcb14 + v8;
    }
    else
    {
        v4 = &g_819bcb18;
        v7 = 0x819bcb10;
LABEL_81096105:
        v8 = CallReturn;
        *v4 = CallReturn;
        *v7 = CallReturn;
    }
    g_819bcb08 = v8;
    return v8;
}
