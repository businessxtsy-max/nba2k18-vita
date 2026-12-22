extern unsigned int g_813eb9bc;

int sub_810189dd(unsigned int a0)
{
    g_813eb9bc = g_813eb9bc + 1;
    if (g_813eb9bc <= 40 || 14316557 >= __ROR__(g_813eb9bc * 2519714147, 2))
        sub_81001559("[cloth] AI_UpdatePlayerCloth #%u dt %.5f\n", g_813eb9bc, __double_as_longlong((double)__int_as_float(a0)), __double_as_longlong((double)__int_as_float(a0)) >> 32);
    goto *((void *)(*(int *)0x813eb9c0));
}
