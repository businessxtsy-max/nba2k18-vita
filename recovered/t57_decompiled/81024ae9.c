typedef struct st_81024ae9_1 {
    char padding_0[4];
    struct st_81024ae9_0 *field_4;
    char padding_8[360];
    void* field_170;
    void* field_174;
    unsigned int field_178;
    unsigned int field_17c;
} st_81024ae9_1;

typedef struct st_81024ae9_0 {
    char padding_0[796];
    int field_31c;
} st_81024ae9_0;

extern int g_810b2aac;

void* sub_81024ae9(unsigned int a0, int a1)
{
    int v1;  // r1
    void* v11;  // r1
    uint128_t v12;  // d16
    unsigned long long v13;  // d7
    unsigned int v15;  // r3
    unsigned int v16;  // r1
    void* v17;  // r2
    unsigned int v18;  // r2
    unsigned int v19;  // r2
    unsigned int v20;  // r1
    unsigned int v3;  // r0
    unsigned int v21;  // r1
    void* v22;  // r3
    st_81024ae9_1 *v4;  // r4
    unsigned int v5;  // r0
    void* v6;  // r0
    unsigned int v7;  // r4
    unsigned int v8;  // r2
    __m128i v9;  // d4
    void* v10;  // r1
    int v0;  // [bp-0x14]

    v1 = "vgl_tex";
    if (sub_81097349(a1, "texture"))
    {
        v1 = "Vgl_tex";
        if (sub_81097349(a1, &g_810b2aac))
        {
            v1 = "_matrix";
            if (sub_81097349(a1, "matrix"))
            {
                v1 = "_Matrix";
                if (sub_81097349(a1, "Matrix"))
                    v1 = (!sub_81097349(a1, "sampler") ? "_sampler" : a1);
            }
        }
    }
    v3 = 412 * (a0 - 1);
    v0 = v1;
    v4 = 2168976416 + v3;
    v5 = sub_810ae7e0(*(int *)(*(int *)(v3 + 2168976416) + 796));
    if (v5)
    {
        v6 = v4->field_170;
        v7 = v4->field_178;
    }
    else
    {
        v5 = sub_810ae7e0(*(int *)(*(int *)(v4 + sub_4) + 796));
        if (!v5)
            return 0xffffffff;
        v6 = v4->field_174;
        v7 = v4->field_17c;
    }
    if (!v7)
        return 0xffffffff;
    if (v7 - 1 > 5 && !(v8 = v6 & 63, v6 & 0x3f))
    {
        v9 = _mm_set_epi64x(2, 0);
        v10 = v6;
        do
        {
            v8 += 1;
            v11 = v10 + 64;
            v12 = ~CmpNEZ(CONCAT(InterleaveLOV((long long)v10[48], (long long)v10[32]), InterleaveLOV(*(long long *)(v10 + UnresolvableCallTarget), *(long long *)v10)) ^ Dup(v5));
            v13 = __double_as_longlong(__longlong_as_double(__dirty_unsupported_Iop_PwMax32Ux2(*(unsigned long long *)&*(unsigned long long *)(void*)&v12, *(unsigned long long *)&*(unsigned long long *)((void*)&v12 + 8))));
            if ((unsigned int)__dirty_unsupported_Iop_PwMax32Ux2(__double_as_longlong(v13), __double_as_longlong(v13)))
            {
                v15 = _mm_cvtsi128_si32(v9);
                goto LABEL_81024ba9;
            }
            v9 = _mm_add_epi32(v9, _mm_set1_epi32(4));
            v10 = v11;
        } while (v7 >> 2 != v8);
        if (!(v7 * 0x40000000))
            return 0xffffffff;
        v15 = v7 & 0xfffffffc;
LABEL_81024ba9:
        v16 = v15 * UnresolvableCallTarget;
        v17 = v6 + v16;
        if (v5 != *(int *)((char *)v6 + v16))
        {
            if (v7 > v15 + 1)
            {
                v18 = v16 + UnresolvableCallTarget;
                v17 = v18 + v6;
                if (v5 != *(int *)((char *)v6 + v18))
                {
                    if (v7 > v15 + 2)
                    {
                        v19 = v16 + 32;
                        v17 = v19 + v6;
                        if (v5 != *(int *)((char *)v6 + v19) && (v7 <= v15 + 3 || !(v20 = v16 + 48, v17 = v6 + v20, v5 == *(int *)((char *)v6 + v20))))
                            return 0xffffffff;
                    }
                    else
                    {
                        return 0xffffffff;
                    }
                }
            }
            else
            {
                return 0xffffffff;
            }
        }
    }
    else
    {
        v21 = CallReturn;
        while (1)
        {
            v21 += 1;
            v22 = v6 + UnresolvableCallTarget;
            v17 = v6;
            if (v5 == *(int *)v17)
                break;
            v6 = v22;
            if (v7 == v21)
                return 0xffffffff;
        }
    }
    return -v17;
}
