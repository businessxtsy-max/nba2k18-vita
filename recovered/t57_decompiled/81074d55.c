typedef struct st_81074d55_1 {
    char field_0;
    char padding_1[11];
    struct st_81074d55_1 *field_c;
} st_81074d55_1;

typedef struct st_81074d55_2 {
    char field_0;
    char padding_1[11];
    unsigned int field_c;
} st_81074d55_2;

typedef struct st_81074d55_6 {
    char padding_0[4];
    double field_4;
    struct st_81074d55_7 *field_c;
    int field_10;
} st_81074d55_6;

typedef struct st_81074d55_8 {
    char padding_0[4];
    double field_4;
    unsigned int field_c;
    unsigned int field_10;
} st_81074d55_8;

typedef struct st_81074d55_0 {
    char padding_0[1];
    char field_1;
    char padding_2[2];
    double field_4;
    unsigned int field_c;
    unsigned int field_10;
} st_81074d55_0;

typedef struct st_81074d55_3 {
    char padding_0[1];
    char field_1;
    char padding_2[2];
    unsigned long long field_4;
    unsigned int field_c;
    unsigned int field_10;
} st_81074d55_3;

typedef struct st_81074d55_5 {
    struct st_81074d55_1 *field_0;
} st_81074d55_5;

typedef struct st_81074d55_4 {
    char field_0;
    char padding_1[11];
    char *field_c;
    struct st_81074d55_2 *field_10;
    struct st_81074d55_3 *field_14;
    struct st_81074d55_3 *field_18;
    struct st_81074d55_5 *field_1c;
    int field_20;
    int field_24;
    char padding_28[4];
    unsigned int field_2c;
} st_81074d55_4;

typedef struct st_81074d55_7 {
    char field_0;
} st_81074d55_7;


st_81074d55_1 * sub_81074d55(st_81074d55_4 *a0, unsigned int a1)
{
    char *v4;  // r2
    st_81074d55_1 *v5;  // r2
    st_81074d55_1 **v14;  // r5
    st_81074d55_1 *v16;  // r3
    unsigned int v17;  // r1
    unsigned int v19;  // r0
    st_81074d55_0 *v20;  // r1
    st_81074d55_4 *v21;  // r2
    char *v22;  // r3
    st_81074d55_0 *v23;  // r1
    st_81074d55_0 *v6;  // r3
    char *v24;  // r0
    st_81074d55_4 *v25;  // r2
    char *v26;  // r1
    unsigned int v27;  // r3
    int v28;  // r0
    int v29;  // r8
    char *v30;  // r0
    st_81074d55_0 *v31;  // r3
    st_81074d55_2 *v32;  // r0
    unsigned int idx;  // r12
    st_81074d55_0 *v7;  // r3
    st_81074d55_6 *v34;  // r3
    st_81074d55_0 *v35;  // r3
    st_81074d55_2 *v36;  // r0
    unsigned int idx1;  // r12
    st_81074d55_8 *v38;  // r3
    unsigned int v39;  // r0
    st_81074d55_1 *v40;  // r0
    char *v41;  // r3
    unsigned int index;  // r1
    unsigned int v43;  // r1
    st_81074d55_0 *v8;  // r3
    unsigned int idx2;  // r3
    st_81074d55_0 *v9;  // r1
    st_81074d55_2 *v10;  // r0
    unsigned int v11;  // r12
    char *v13;  // r3
    char *v0;  // [bp-0x28], Other Possible Types: st_81074d55_0 *, st_81074d55_1 *, st_81074d55_4 *
    char *v1;  // [bp-0x24], Other Possible Types: st_81074d55_4 *
    char v2;  // [bp-0x1c]
    st_81074d55_1 *v3;  // [bp-0x1c]

    v4 = a0->field_c;
    switch (*v4)
    {
    case 78:
        a0->field_c = v4 + 1;
        if (v4[1] != 72)
        {
            v14 = sub_81074a71();
            if (!v14)
                return CallReturn;
            v16 = sub_81072ba9(a0, CallReturn);
        }
        else
        {
            v17 = a0->field_2c;
            v14 = &v2;
            a0->field_c = v4 + 2;
            a0->field_2c = v17 + 5;
            v16 = sub_81072945();
        }
        v0 = v16;
        v19 = sub_81074c89(a0, 1);
        *v14 = v19;
        if (!v19)
            return CallReturn;
        if (v0)
        {
            v3 = v0;
            v0->field_c = v5;
            v5 = v3;
        }
        if (*a0->field_c != 69)
            return CallReturn;
        a0->field_c = a0->field_c + 1;
        if (!a1)
            return v5;
    case 83:
        v6 = v4[1];
        v7 = (v6 != 116 ? CallReturn : v6);
        if (v6 != 116)
        {
LABEL_81074dd1:
            v0 = v7;
            v5 = sub_81073215(a0, CallReturn);
            if (!v5)
                return CallReturn;
            v7 = v0;
            if (v5->field_0 - 0x55 > 1)
            {
                if (v7)
                    return CallReturn;
                v13 = a0->field_c;
                if (*v13 != 73)
                    return v5;
                goto LABEL_81074ef7;
            }
        }
        else
        {
            v8 = *(int *)(a0 + UnresolvableJumpTarget);
            v9 = *(int *)(a0 + UnresolvableCallTarget);
            a0->field_c = v4 + 2;
            v7 = (v9 <= v8 ? CallReturn : v8);
            if (v9 > v8)
            {
                v10 = *(int *)(a0 + UnresolvableCallTarget);
                v11 = v7 * 5;
                *(st_81074d55_0 **)(a0 + UnresolvableJumpTarget) = &v7->field_1;
                v7 = &(&v10->field_0)[4 * v11];
                *(double *)(v7 + sub_4) = 0.0;
                (&v10->field_0)[4 * v11] = (char)CallReturn;
                *(char **)((char *)&v7->field_4 + 4) = "std";
                *(unsigned int *)(v7 + UnresolvableCallTarget) = 3;
            }
            a0->field_2c = a0->field_2c + 3;
            if (v4[2] == 83)
                goto LABEL_81074dd1;
        }
LABEL_81074d81:
        v40 = sub_810740b5(a0, v7);
        v41 = a0->field_c;
        v5 = v40;
        if (*v41 == 73)
        {
            if (!v5)
                return CallReturn;
            index = a0->field_20;
            if ((int)index >= a0->field_24)
                return CallReturn;
            *(st_81074d55_1 **)&a0->field_1c[index] = v5;
            a0->field_20 = index + 1;
            v43 = *v41 - 73;
            v13 = (1 < v43 ? CallReturn : v41);
            if (1 < v43)
                goto LABEL_81074f07;
LABEL_81074ef7:
            a0->field_c = v13 + 1;
            v0 = v5;
            sub_81074be1(a0);
LABEL_81074f07:
            v5 = sub_81072945(a0, sub_4);
            if (!a1)
                return v5;
        }
        else if (!a1)
        {
            return v5;
        }
    case 85:
        v5 = sub_810740b5();
        if (!a1)
            return v5;
        break;
    case 90:
        a0->field_c = v4 + 1;
        v20 = v4[1];
        if (v20 == (v20 != 84 ? 71 : 84))
        {
            if (!1)
                goto LABEL_0x81074e7b;
            sub_810751c9();
        }
        v21 = sub_8107508d();
        if (!v21)
            return CallReturn;
        v22 = a0->field_c;
        if (*v22 != 69)
            return CallReturn;
        a0->field_c = v22 + 1;
        v23 = v22[1];
        switch (v23)
        {
        case 115:
            a0->field_c = v22 + 2;
            v0 = v21;
            if (!sub_81072bf1(a0))
                return CallReturn;
            v35 = *(int *)(a0 + UnresolvableJumpTarget);
            v25 = v0;
            if (*(int *)(a0 + UnresolvableCallTarget) > v35)
            {
                v36 = *(int *)(a0 + UnresolvableCallTarget);
                idx1 = v35 * 5;
                *(st_81074d55_0 **)(a0 + UnresolvableJumpTarget) = &v35->field_1;
                v38 = &(&v36->field_0)[4 * idx1];
                *(double *)(v38 + sub_4) = 0.0;
                (&v36->field_0)[4 * idx1] = (char)CallReturn;
                *(char **)((char *)&v38->field_4 + 4) = "string literal";
                *(unsigned int *)(v38 + UnresolvableCallTarget) = 14;
                break;
            }
            else
            {
LABEL_81075057:
                break;
            }
        case 100:
            v26 = v22 + 2;
            a0->field_c = v26;
            v27 = v22[2];
            switch (v27)
            {
            case 95:
                v29 = CallReturn;
                break;
            case 110:
                return CallReturn;
            default:
                v0 = v21;
                v28 = sub_81072ac1(a0);
                v29 = v28 + 1;
                if (v28 + 1 < CallReturn)
                    return CallReturn;
                v26 = a0->field_c;
                v21 = v0;
                if (*v26 != 95)
                    return CallReturn;
            }
            a0->field_c = v26 + 1;
            v0 = v21;
            v30 = &sub_81074d55(a0, CallReturn)->field_0;
            v25 = v0;
            if (v30 && (*v30 & 253) != 72)
            {
                v0 = v25;
                v1 = v30;
                v25 = v0;
                v30 = v1;
                if (!sub_81072bf1(a0))
                    return CallReturn;
            }
            v31 = *(int *)(a0 + UnresolvableJumpTarget);
            if (*(int *)(a0 + UnresolvableCallTarget) <= v31)
                goto LABEL_81075057;
            v32 = *(int *)(a0 + UnresolvableCallTarget);
            idx = v31 * 5;
            v34 = &(&v32->field_0)[4 * idx];
            *(double *)(v34 + sub_4) = 0.0;
            *(st_81074d55_0 **)(a0 + UnresolvableJumpTarget) = &v31->field_1;
            (&v32->field_0)[4 * idx] = 73;
            *(char **)((char *)&v34->field_4 + 4) = v30;
            *(int *)(v34 + UnresolvableCallTarget) = v29;
            break;
        default:
            v0 = v21;
            v24 = &sub_81074d55(a0, CallReturn)->field_0;
            v25 = v0;
            if (!v24)
                goto LABEL_81075057;
            if ((*v24 & 253) != 72)
            {
                v0 = v24;
                v1 = v25;
                v25 = v1;
                if (!sub_81072bf1(a0))
                    return CallReturn;
            }
        }
        if (v25->field_0 == 3)
        {
            v39 = *(char *)*(int *)(v25 + UnresolvableCallTarget);
            *(void* *)(*(int *)(v25 + UnresolvableCallTarget) + 12) = (v39 == 42 ? CallReturn : v39);
        }
        v5 = sub_81072945(a0, 2);
        if (!a1)
            return v5;
        break;
    default:
        v7 = CallReturn;
        goto LABEL_81074d81;
    }
    if (!v5)
        return CallReturn;
    idx2 = a0->field_20;
    if (a0->field_24 <= (int)idx2)
        return CallReturn;
    *(st_81074d55_1 **)&a0->field_1c[idx2] = v5;
    a0->field_20 = idx2 + 1;
    return v5;
}
