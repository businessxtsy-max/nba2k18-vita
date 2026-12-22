extern int g_810c2964;
extern int g_810c2984;

unsigned int sub_8100a539(int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    unsigned int v1;  // r0
    int *iter;  // r4
    unsigned int v3;  // r11
    unsigned int v0;  // [bp-0x28]

    v0 = a3;
    v1 = sub_81012a4d();
    if (v1)
        return v1;
    iter = &g_810c2964;
    while (1)
    {
        if (!sub_81097349(a0, *iter))
        {
            v3 = *(int *)(iter + sub_4);
            if (!sub_81097349(v3))
            {
                return sub_8101f465;
            }
            else if (!sub_81097349(v3, "glBindVertexArray"))
            {
                return sub_8101f489;
            }
            else if (!sub_81097349(v3, "glDeleteVertexArrays"))
            {
                return sub_8101f4a5;
            }
        }
        iter += 2;
        if (iter == &g_810c2984)
            return v1;
    }
}
