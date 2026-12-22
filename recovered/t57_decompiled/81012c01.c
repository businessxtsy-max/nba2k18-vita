typedef struct st_81012c01_0 {
    char padding_0[8];
    float field_8;
    char padding_c[28];
    unsigned int field_28;
} st_81012c01_0;

extern unsigned int g_813eb898;

int sub_81012c01(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int *a3)
{
    float v3;  // s0
    unsigned int v4;  // s1
    unsigned int v13;  // r1
    unsigned int v5;  // r4
    unsigned int *v6;  // r3
    unsigned int v7;  // r1
    unsigned int v8;  // 4201
    unsigned int *v9;  // r3
    unsigned int *v10;  // r3
    unsigned int v11;  // r1
    st_81012c01_0 *v12;  // r4
    float v0;  // [bp-0x18]
    float v1;  // [bp-0x10]
    unsigned int v2;  // [bp-0xc]

    v3 = __int_as_float(a0);
    v4 = __float_as_int(__int_as_float(a1));
    v5 = g_813eb898 * sub_4;
    if (CallReturn < (int)g_813eb898)
        v6 = ((int)g_813eb898 > CallReturn ? 0x813eb8a0 : a3);
    else
        v6 = 0x813eb8a0;
    v7 = CallReturn;
    v8 = _ccall(209, v5, v6, CallReturn);
    v9 = v6;
    if (!(v8 & 1))
    {
        do
        {
            if (!1)
                goto LABEL_0x81012c35;
            v10 = v9 + sub_4;
            if (*(float *)v9 == v3)
                v7 |= 1;
            v9 = v10;
        } while (v5 + (char *)v6 != v9);
        v11 = (g_813eb898 == 8 ? CallReturn : v7 ^ 1);
        if (!(g_813eb898 != 8 ? v11 & 1 : v11))
            return sub_8103d43d();
    }
    v12 = v5 + (char *)&g_813eb898;
    v13 = g_813eb898 + 1;
    v12->field_8 = v3;
    v12->field_28 = v4;
    v0 = __int_as_float(v4);
    g_813eb898 = v13;
    v2 = v4;
    v1 = v3;
    return sub_8103d43d(sub_81001559("[state] glPolygonOffset(%.3f, %.3f)\n", g_813eb898, __double_as_longlong((double)v3), __double_as_longlong((double)v3) >> 32));
}
