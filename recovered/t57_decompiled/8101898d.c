extern unsigned int g_813eb9b0;
extern unsigned int g_813eb9b4;

int sub_8101898d(unsigned int *a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    g_813eb9b0 = g_813eb9b0 + 1;
    if ((int)((int)a1 <= 1 ? g_813eb9b4 : a1) <= (int)((int)a1 <= 1 ? 19 : 1))
    {
        g_813eb9b4 = g_813eb9b4 + 1;
        sub_81001559("[input] game PushEvent type %d code %d (device init %d)\n", a1, a2, *a0);
    }
    goto *((void *)(*(int *)0x813eb9b8));
}
