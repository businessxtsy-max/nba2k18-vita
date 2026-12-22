typedef struct st_810643f5_4 {
    struct st_810643f5_3 *field_0;
    char field_4;
    char padding_5[3];
    unsigned int field_8[2];
    struct st_810643f5_0 *field_c;
} st_810643f5_4;

typedef struct st_810643f5_2 {
    unsigned int field_0;
} st_810643f5_2;

typedef struct st_810643f5_1 {
    struct st_810643f5_2 *field_0;
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
    unsigned int field_10;
    struct st_810643f5_2 *field_14;
    struct st_810643f5_3 *field_18;
    char field_1c;
    char padding_1d[3];
    unsigned int field_20[2];
    struct st_810643f5_0 *field_24;
} st_810643f5_1;

typedef struct st_810643f5_0 {
    char padding_0[4];
    unsigned int field_4;
} st_810643f5_0;

typedef struct st_810643f5_3 {
    unsigned int field_0;
    unsigned int field_4;
} st_810643f5_3;


void sub_810643f5(st_810643f5_1 *a0, unsigned int *a1)
{
    st_810643f5_0 *v5;  // r5
    unsigned int *v6;  // r1
    int v15;  // r2
    unsigned int index;  // r5
    unsigned int *v17;  // r7
    unsigned int *v18;  // r3
    unsigned int v19;  // r2
    unsigned int idx;  // r5
    int v21;  // r2
    unsigned int *v22;  // r0
    unsigned int v23;  // r0
    unsigned int v24;  // r6
    int v7;  // r6
    unsigned int v25;  // r7
    unsigned int *v26;  // r3
    st_810643f5_4 *v27;  // r4
    int v8;  // r7
    unsigned int *v9;  // r3
    unsigned int v10;  // r0
    int v11;  // r2
    unsigned int v12;  // r2
    unsigned int v13;  // r3
    unsigned int *v14;  // r9
    unsigned int *v0;  // [bp-0x3c], Other Possible Types: unsigned int
    unsigned int *v1;  // [bp-0x38]
    unsigned int *v2;  // [bp-0x34]
    unsigned int *v3;  // [bp-0x30]
    unsigned long long v4;  // [bp-0x28]

    v5 = a0->field_20[1];
    v6 = *(int *)(a0 + UnresolvableJumpTarget);
    v7 = v5 - v6;
    v8 = v7 >> 2;
    if ((v5 ? v8 - 1 : v8) * 64 + (*(int *)(a0 + UnresolvableCallTarget) - *(int *)&a0->field_1c >> 3) + ((int)(*(int *)(a0 + UnresolvableCallTarget) - a0->field_8) >> 3) == 0xfffffff)
        sub_81000563("cannot create std::deque larger than max_size()"); /* do not return */
    v9 = a0->field_0;
    v10 = *(int *)(a0 + sub_4);
    if (v10 - ((int)(v5 - v9) >> 2) <= 1)
    {
        v11 = v8 + 2;
        if ((unsigned int)(v11 * 2) >= v10)
        {
            v12 = (v10 < 1 ? v10 + 1 : 1 <= v10 ? v10 * 2 : v11);
            v1 = v6;
            v2 = v9;
            v13 = v12 + 2;
            v0 = v12;
            v14 = sub_81017e91(v13 * sub_4);
            v15 = v5 - v1 + 4;
            index = v0 - v8 >> 1;
            v17 = &v14[index];
            v18 = v2;
            if (v15 > sub_4)
            {
                v0 = v18;
                sub_81094fed(v17);
                v18 = v0;
            }
            else
            {
                v14[index] = *v1;
            }
            sub_81017ef1(v18);
            v19 = v14[index];
            *(unsigned int *)(a0 + sub_4) = v13;
            a0->field_0 = v14;
        }
        else
        {
            idx = v10 - v11 >> 1;
            v21 = v5 - v6 + 4;
            v17 = &v9[idx];
            if (v6 <= v17)
            {
                v22 = v7 + sub_4 + v21 * 0x3fffffff + v17;
                if (v21 > sub_4)
                {
                    v0 = v9;
                    sub_81094fed(v22);
                    v9 = v0;
                }
                else
                {
                    *v22 = *v6;
                }
LABEL_81064511:
                v19 = v9[idx];
            }
            else if (v21 > sub_4)
            {
                v0 = v9;
                sub_81094fed(v17);
                v19 = v0[idx];
            }
            else
            {
                if (v21 != sub_4)
                    goto LABEL_81064511;
                v19 = *v6;
                v9[idx] = v19;
            }
        }
        v5 = (char *)v17 + v7;
        *(unsigned int **)(a0 + UnresolvableJumpTarget) = v17;
        a0->field_c = v19;
        *(unsigned int *)(a0 + UnresolvableCallTarget) = v19 + 0x200;
    }
    v23 = sub_81017e91(0x200);
    v24 = *a1;
    v25 = *(int *)(a1 + sub_4);
    *(unsigned int *)(v5 + sub_4) = v23;
    v26 = *(int *)(a0 + UnresolvableCallTarget);
    v27 = a0 + UnresolvableCallTarget;
    *v26 = v24;
    *(unsigned int *)(v26 + sub_4) = v25;
    v3 = CONCAT(v23, v23);
    v4 = CONCAT(v5 + sub_4, v23 + 0x200);
    *(unsigned long long *)&v27->field_0 = (unsigned long long)v3;
    *(unsigned long long *)v27->field_8 = v4;
    return;
}
