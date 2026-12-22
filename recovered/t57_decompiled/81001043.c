typedef struct st_81001043_0 {
    char field_0;
    char field_1;
    char padding_2[13];
    char field_f;
} st_81001043_0;

extern int g_810c0958;
extern char g_810c096c;
extern char g_810c0978;
extern int g_810c0984;
extern unsigned long long g_819ba744;
extern unsigned int g_819ba74c;

int sub_81001043(void)
{
    unsigned int v10;  // r4
    int *v19;  // r3
    unsigned int v20;  // r2
    int *v21;  // r3
    unsigned int v22;  // r0
    unsigned int v23;  // r2
    unsigned int v24;  // r4
    unsigned int *v25;  // r0
    unsigned int v11;  // r5
    unsigned int v12;  // r6
    unsigned int v13;  // lr
    st_81001043_0 *v15;  // r4
    unsigned int v16;  // r3
    st_81001043_0 *v17;  // r4
    int *v0;  // [bp-0x38], Other Possible Types: unsigned int
    int *v1;  // [bp-0x34]
    char v2;  // [bp-0x2c]
    unsigned int v3;  // [bp-0x28]
    int v4;  // [bp-0x14]
    unsigned int v5;  // [bp-0x10]
    unsigned int v6;  // [bp-0xc]
    unsigned int v7;  // [bp-0x8]
    unsigned int v8;  // [bp-0x4]

    sub_8106f161(sub_8106f3b9());
    v5 = v10;
    v6 = v11;
    v7 = v12;
    v8 = v13;
    sub_8101b4ed(-2120505536, CallReturn);
    g_819ba74c = CallReturn;
    g_819ba744 = 0;
    v3 = 8;
    (&v3)[1] = &g_810c096c;
    (&v3)[2] = CallReturn;
    v15 = sub_81092731(&g_810c0958);
    (&v3)[3] = 9;
    (&v3)[4] = &g_810c0978;
    v4 = 64;
    if (v15)
    {
        do
        {
            v16 = v15->field_0;
            v17 = (v16 == 58 ? (struct st_81001043_0 *)&v15->field_1 : v15);
            if (!sub_81094b99(&g_810c0984, v17, 15, v16) && v17->field_f == 46)
            {
                v17 += UnresolvableCallTarget;
                v19 = &v3;
                do
                {
                    v20 = *v19;
                    v21 = v19;
                    if (v20 && !(v0 = v20, v1 = v19, v20 = v0, v21 = v1, !sub_81094b99(*(int *)(v19 + sub_4), v17)))
                        continue;
                    if ((&v17->field_0)[v20] == 61)
                    {
                        v0 = v21;
                        v22 = sub_8109aafd(&(&v17->field_1)[v20], &v2, CallReturn);
                        v17 = v2;
                        v23 = v17->field_0;
                        if (v23 == (v23 ? 58 : CallReturn))
                        {
                            v0[2] = v22;
                            break;
                        }
                    }
                } while ((v19 = v21 + 3, v19 != &v5));
            }
            v15 = sub_81097269(v17, 58);
        } while (v15);
    }
    v24 = ((!*&(&v3)[2] ? 6 : *&(&v3)[2]) + 62) * 0x400;
    g_819ba74c = v24;
    if (v24)
    {
        v25 = sub_81018025(v24);
        *(unsigned int **)((char *)&g_819ba744 + 4) = v25;
        if (v25)
        {
            *(unsigned int **)&g_819ba744 = v25;
            *v25 = v24;
            *(void* *)(v25 + sub_4) = CallReturn;
        }
        else
        {
            g_819ba74c = CallReturn;
        }
    }
    return sub_8106edb5(-2120505536, sub_8106eed9, -2129723360);
}
