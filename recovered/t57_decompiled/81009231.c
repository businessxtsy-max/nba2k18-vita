typedef struct st_81009231_0 {
    char padding_0[264];
    unsigned int field_108;
    int field_10c;
} st_81009231_0;

extern unsigned int g_8115cc70;
extern unsigned int g_8115cd74;
extern unsigned int g_8115cd80;
extern unsigned short g_813b5330;

int sub_81009231(int a0, int a1, int a2, unsigned int a3, unsigned int a4, int a5, int a6, int a7, unsigned long long *a8)
{
    unsigned long long *v9;  // r5
    unsigned int idx;  // r3
    __m128i v19;  // d6
    unsigned long long *v20;  // r1
    unsigned long long v21;  // 4295
    unsigned long long v22;  // 4297
    unsigned long long v23;  // 4299
    unsigned long long v24;  // 4301
    uint128_t v25;  // d0
    uint128_t v26;  // d2
    uint128_t v27;  // d4
    uint128_t v28;  // d6
    int v11;  // r3
    unsigned long long *v29;  // r1
    unsigned long long v30;  // 4314
    unsigned long long v31;  // 4316
    unsigned long long v32;  // 4318
    unsigned long long v33;  // 4320
    uint128_t v34;  // d2
    uint128_t v35;  // d4
    uint128_t v36;  // d6
    uint128_t v37;  // d18
    uint128_t v38;  // d16
    __m128i v12;  // d22
    __m128i v39;  // d6
    __m128i v40;  // d18
    __m128i v41;  // d30
    __m128i v45;  // d16
    unsigned long long v48;  // d7
    __m128i v13;  // d26
    unsigned long long v49;  // d6
    unsigned int v52;  // r11
    unsigned int v53;  // r3
    int v54;  // r2
    __m128i v14;  // d24
    unsigned long long *i;  // r3
    uint128_t v16;  // d0
    __m128i v17;  // d2
    __m128i v18;  // d4
    int v0;  // [bp-0x60], Other Possible Types: unsigned int
    int v1;  // [bp-0x5c]
    int v2;  // [bp-0x58]
    int v3;  // [bp-0x54]
    unsigned int v4;  // [bp-0x3c]
    unsigned int v5;  // [bp-0x38]
    st_81009231_0 *v6;  // [bp-0x34], Other Possible Types: int
    unsigned int index;  // [bp-0x2c]
    char *v8;  // [bp-0x8]

    v8 = &a4;
    v9 = a8;
    if (a1)
    {
        index = CallReturn;
        sub_81038245(32873, &index);
        if (!v9)
            goto LABEL_8100925f;
    }
    else
    {
        index = CallReturn;
        sub_81038245(32873, &index);
        if (0x1ffe >= index - 1)
        {
            (&g_813b5330)[4 * index] = a3;
            idx = &(&g_813b5330)[4 * index];
            *(unsigned int *)(idx + 4) = a2 & 0xffff | a7 * 0x10000;
            *(unsigned short *)(idx + 2) = a4;
        }
        if (v9)
        {
            if (a3 == 0x100)
            {
                if (a4 == 0x100)
                    goto LABEL_810092ed;
            }
            else
            {
                if (a4 == 0x100)
                {
LABEL_810092ed:
                    if ((a6 == 6408 ? a7 : a6) == (a6 == 6408 ? 5121 : 6408))
                    {
                        v11 = g_8115cd74;
                        g_8115cd74 = v11 + 1;
                        if (39 >= v11)
                        {
                            v12 = _mm_setzero_si128();
                            v13 = _mm_set1_epi32(1);
                            v14 = _mm_setzero_si128();
                            i = v9;
                            do
                            {
                                v20 = i;
                                i += 8;
                                v21 = *v20;
                                v22 = v20[1];
                                v23 = *(long long *)(v20 + UnresolvableCallTarget);
                                v24 = *(long long *)(v20 + UnresolvableCallTarget);
                                v25 = _INSERT(v16, CallReturn, __longlong_as_double(InterleaveLOV(InterleaveLOV(InterleaveHIV(v24, v24 * 0x100000000), InterleaveHIV(v23, v23 * 0x100000000)), InterleaveLOV(InterleaveHIV(v22, v22 * 0x100000000), InterleaveHIV(v21, v21 * 0x100000000)))));
                                v26 = _INSERT(v17, CallReturn, __longlong_as_double(InterleaveHIV(InterleaveLOV(InterleaveHIV(v24, v24 * 0x100000000), InterleaveHIV(v23, v23 * 0x100000000)), InterleaveLOV(InterleaveHIV(v22, v22 * 0x100000000), InterleaveHIV(v21, v21 * 0x100000000)))));
                                v27 = _INSERT(v18, CallReturn, __longlong_as_double(InterleaveLOV(InterleaveHIV(InterleaveHIV(v24, v24 * 0x100000000), InterleaveHIV(v23, v23 * 0x100000000)), InterleaveHIV(InterleaveHIV(v22, v22 * 0x100000000), InterleaveHIV(v21, v21 * 0x100000000)))));
                                v28 = _INSERT(v19, CallReturn, __longlong_as_double(InterleaveHIV(InterleaveHIV(InterleaveHIV(v24, v24 * 0x100000000), InterleaveHIV(v23, v23 * 0x100000000)), InterleaveHIV(InterleaveHIV(v22, v22 * 0x100000000), InterleaveHIV(v21, v21 * 0x100000000)))));
                                v29 = v20 + 4;
                                v30 = *v29;
                                v31 = v29[1];
                                v32 = *(long long *)(v29 + UnresolvableCallTarget);
                                v33 = *(long long *)(v29 + UnresolvableCallTarget);
                                v16 = _INSERT(v25, 8, __longlong_as_double(InterleaveLOV(InterleaveLOV(InterleaveHIV(v33, v33 * 0x100000000), InterleaveHIV(v32, v32 * 0x100000000)), InterleaveLOV(InterleaveHIV(v31, v31 * 0x100000000), InterleaveHIV(v30, v30 * 0x100000000)))));
                                v34 = _INSERT(v26, 8, __longlong_as_double(InterleaveHIV(InterleaveLOV(InterleaveHIV(v33, v33 * 0x100000000), InterleaveHIV(v32, v32 * 0x100000000)), InterleaveLOV(InterleaveHIV(v31, v31 * 0x100000000), InterleaveHIV(v30, v30 * 0x100000000)))));
                                v35 = _INSERT(v27, 8, __longlong_as_double(InterleaveLOV(InterleaveHIV(InterleaveHIV(v33, v33 * 0x100000000), InterleaveHIV(v32, v32 * 0x100000000)), InterleaveHIV(InterleaveHIV(v31, v31 * 0x100000000), InterleaveHIV(v30, v30 * 0x100000000)))));
                                v36 = _INSERT(v28, 8, __longlong_as_double(InterleaveHIV(InterleaveHIV(InterleaveHIV(v33, v33 * 0x100000000), InterleaveHIV(v32, v32 * 0x100000000)), InterleaveHIV(InterleaveHIV(v31, v31 * 0x100000000), InterleaveHIV(v30, v30 * 0x100000000)))));
                                v37 = ~(~CmpNEZ(v36));
                                v38 = ~(~CmpNEZ(v16 | v34 | v35));
                                v39 = _mm_slli_epi16(__dirty_unsupported_Iop_Widen8Sto16x8(*(unsigned long long *)&*(unsigned long long *)(void*)&v37), CallReturn);
                                v40 = _mm_slli_epi16(__dirty_unsupported_Iop_Widen8Sto16x8(*(unsigned long long *)&*(unsigned long long *)((void*)&v37 + 8)), CallReturn);
                                v41 = _mm_slli_epi16(__dirty_unsupported_Iop_Widen8Sto16x8(*(unsigned long long *)&*(unsigned long long *)(void*)&v38), CallReturn);
                                v17 = _mm_slli_epi32(__dirty_unsupported_Iop_Widen16Sto32x4(_mm_cvtsi128_si64(v40)), CallReturn);
                                v45 = _mm_slli_epi16(__dirty_unsupported_Iop_Widen8Sto16x8(*(unsigned long long *)&*(unsigned long long *)((void*)&v38 + 8)), CallReturn);
                                v19 = _mm_slli_epi32(__dirty_unsupported_Iop_Widen16Sto32x4(_mm_cvtsi128_si64(v39)), CallReturn);
                                v18 = _mm_slli_epi32(__dirty_unsupported_Iop_Widen16Sto32x4(_mm_cvtsi128_si64(v45)), CallReturn);
                                v12 = _mm_add_epi32(v12, _mm_sub_epi32(_mm_sub_epi32(_mm_sub_epi32(_mm_and_si128(_mm_slli_epi32(__dirty_unsupported_Iop_Widen16Sto32x4(_mm_extract_epi64(v39, 1)), CallReturn), v13), v19), v17), _mm_slli_epi32(__dirty_unsupported_Iop_Widen16Sto32x4(_mm_extract_epi64(v40, 1)), CallReturn)));
                                v14 = _mm_add_epi32(v14, _mm_sub_epi32(_mm_sub_epi32(_mm_sub_epi32(_mm_and_si128(_mm_slli_epi32(__dirty_unsupported_Iop_Widen16Sto32x4(_mm_extract_epi64(v41, 1)), CallReturn), v13), _mm_slli_epi32(__dirty_unsupported_Iop_Widen16Sto32x4(_mm_cvtsi128_si64(v41)), CallReturn)), v18), _mm_slli_epi32(__dirty_unsupported_Iop_Widen16Sto32x4(_mm_extract_epi64(v45, 1)), CallReturn)));
                            } while (v9 + 0x8000 != i);
                            v48 = __double_as_longlong(__longlong_as_double(AddV(_mm_cvtsi128_si64(v12), _mm_extract_epi64(v12, 1))));
                            v49 = __double_as_longlong(__longlong_as_double(AddV(_mm_cvtsi128_si64(v14), _mm_extract_epi64(v14, 1))));
                            v6 = &g_8115cc70;
                            index = CallReturn;
                            v52 = (unsigned int)__dirty_unsupported_Iop_PwAdd32x2(__double_as_longlong(v48), __double_as_longlong(v48));
                            v5 = __dirty_unsupported_Iop_PwAdd32x2(__double_as_longlong(v49), __double_as_longlong(v49));
                            sub_81038245(32873, &index);
                            if (v52 > v6->field_108 && 3 >= v6->field_10c)
                            {
                                v53 = v6->field_10c + 1;
                                v6->field_108 = v52;
                                v6->field_10c = v53;
                                v6 = sub_810af140("ux0:data/nba2k18/glyphs.raw", 1538, 0x1ff, v53);
                                if (v6 >= CallReturn)
                                {
                                    sub_810aedb0();
                                    sub_810aed60(v6);
                                }
                            }
                            v0 = v4 - *(int *)0x810f2a00;
                            sub_81001559("[texcache] tex %d upload 256x256 RGBA: %u visible pixels, %u non-black, from game+0x%x\n", index, v52, v5);
                        }
                    }
                }
            }
            index = CallReturn;
            sub_81038245(32873, &index);
        }
        else
        {
            index = CallReturn;
            sub_81038245(32873, &index);
LABEL_8100925f:
            v54 = g_8115cd80;
            g_8115cd80 = v54 + 1;
            if (v54 <= 59)
            {
                v2 = a7;
                v3 = a1;
                v0 = a2;
                v1 = a6;
                sub_81001559("[fbo] empty texture %d: %dx%d ifmt 0x%x fmt 0x%x type 0x%x level %d\n", index, a3, a4);
            }
        }
    }
    sub_810090c9();
    sub_8104298d(a0, a1, a2, a3, a4, a5, a6, a7, v9);
    return sub_810ae311(-2129277624, 1);
}
