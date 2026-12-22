extern unsigned int g_813cb15c;

int sub_8100fc45(int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    int v0;  // r12

    v0 = g_813cb15c;
    g_813cb15c = v0 + 1;
    if (v0 > 39)
        return sub_81035a8d(a0, a1, a2, a3);
    if (!1)
        goto LABEL_0x8100fc87;
    sub_81001559("[fbo] renderbuffer fmt 0x%x %dx%d\n", a1, a2, a3);
}
