typedef struct st_8103797d_1 {
    char padding_0[4];
    int field_4;
} st_8103797d_1;

extern struct_g_810c2ed4 g_810c2ed4;
extern struct_g_810c2ed8 g_810c2ed8;
extern struct_g_810c2f94 g_810c2f94;
extern unsigned int g_81894f9c;
extern unsigned int g_81895e50;

char * sub_8103797d(unsigned int a0)
{
    int v0;  // r7
    st_8103797d_1 *v1;  // r4
    st_8103797d_1 *v2;  // r4
    st_8103797d_1 *v3;  // r5
    char *v4;  // r4
    unsigned int v5;  // r0
    st_8103797d_1 *v6;  // r5
    unsigned short *v7;  // r0
    unsigned int v8;  // r4
    unsigned short v9;  // r4

    if (7939 < a0)
    {
        if (a0 == 35724)
            v9 = (a0 == 35724 ? 40432 : v8);
        else
            v9 = 40432;
        if (a0 == 35724)
            return v9 | 0x810b0000;
    }
    else if (a0 >= 0x1f00)
    {
        switch (a0)
        {
        case 7937:
            return "SGX543MP4+";
        case 7938:
            return "OpenGL ES 2.0 VitaGL";
        case 7939:
            if (g_81894f9c)
                return g_81894f9c;
            v0 = 30;
            v1 = &g_810c2ed8.padding_0[0];
            do
            {
                v2 = v1 + sub_4;
                v0 += sub_81098a41(*(int *)(v1 + sub_4)) + 1;
                v1 = v2;
            } while (v1 != &g_810c2f94.padding_0[0]);
            v3 = &g_810c2ed4.padding_0[0];
            v4 = sub_81048ec1(v0 + 1);
            *v4 = (char)CallReturn;
            g_81894f9c = v4;
            while (1)
            {
                v5 = sub_81098a41(v4);
                v6 = v3 + sub_4;
                v7 = sub_81096861(&v4[v5], *(int *)(v3 + sub_4));
                if (v6 == &g_810c2f94.padding_0[0])
                    break;
                *v7 = 32;
                v3 = v6;
            }
            return v4;
        default:
            return "Rinnegatamante";
        }
    }
    g_81895e50 = 0x500;
    return CallReturn;
}
