typedef struct st_8105aa25_1 {
    char padding_0[12];
    struct st_8105aa25_2 *field_c;
    unsigned int field_10;
    char field_14;
} st_8105aa25_1;

typedef struct st_8105aa25_0 {
    char padding_0[8];
    struct st_8105aa25_0 *field_8;
    struct st_8105aa25_0 *field_c;
    int field_10;
    unsigned int field_14;
} st_8105aa25_0;

typedef struct st_8105aa25_7 {
    st_8105aa25_6 field_0;
} st_8105aa25_7;

typedef struct st_8105aa25_6 {
    char field_0[8];
} st_8105aa25_6;

typedef struct st_81057dfd_0 {
    struct st_81057dfd_1 *field_0;
    unsigned int field_4;
} st_81057dfd_0;

typedef struct st_8105aa25_3 {
    char padding_0[4];
    char field_4;
    char padding_5[3];
    struct st_8105aa25_0 *field_8;
    struct st_8105aa25_0 *field_c;
    struct st_8105aa25_0 *field_10;
    int field_14;
    unsigned int field_18;
    char padding_1c[52];
    struct st_8105aa25_1 *field_50;
} st_8105aa25_3;

typedef struct st_81057dfd_1 {
    char field_0;
} st_81057dfd_1;

typedef struct st_8105aa25_2 {
    char field_0;
} st_8105aa25_2;

typedef struct st_8105aa25_4 {
    st_8105aa25_2 field_0;
} st_8105aa25_4;

extern unsigned int g_819ba518;

void sub_8105aa25(unsigned int a0, int a1, st_8105aa25_3 *a2, unsigned int a3, char a4, unsigned int a5, unsigned int a6, unsigned int a7, unsigned int a8, unsigned int a9, unsigned int a10, unsigned int a11, unsigned int a12, unsigned int a13, unsigned int a14, unsigned int a15, unsigned int a16, unsigned int a17, unsigned int a18, unsigned int a19, unsigned int a20, unsigned int a21, unsigned int a22, unsigned int a23)
{
    unsigned int v11;  // r5
    st_8105aa25_0 *iter;  // r4
    st_8105aa25_0 *v21;  // r11
    unsigned int v22;  // r5
    st_8105aa25_0 *v23;  // r4
    int v24;  // r0
    unsigned int v25;  // r4
    int v26;  // r0
    st_8105aa25_1 *v27;  // r4
    unsigned int v28;  // r2
    unsigned int v29;  // r10
    unsigned int iter1;  // r3
    st_8105aa25_0 *v13;  // r7
    unsigned int v31;  // r1
    char *v32;  // r0
    char *v33;  // r3
    unsigned int v34;  // r2
    st_8105aa25_0 *v14;  // r7
    unsigned int v15;  // r5
    st_8105aa25_0 *v16;  // r4
    int v17;  // r0
    unsigned int v18;  // r4
    int v19;  // r0
    st_8105aa25_0 *node;  // r4
    unsigned int v0;  // [bp-0x68]
    unsigned int v1;  // [bp-0x5c]
    char *v2;  // [bp-0x58], Other Possible Types: st_8105aa25_4 **
    unsigned int v3;  // [bp-0x54]
    char v4[8];  // [bp-0x50]
    char v5;  // [bp-0x48]
    char *v6;  // [bp-0x40], Other Possible Types: st_81057dfd_0, st_8105aa25_7 **
    unsigned int v8;  // [bp-0x38], Other Possible Types: char
    char v9;  // [bp-0x30]
    char *v10;  // [bp-0x8]

    v10 = &a4;
    v11 = a0;
    iter = a2->field_8;
    v13 = a2 + sub_4;
    strncpy(&v8, "__FILE__", 8);
    v6.field_4 = 8;
    v6 = &v8;
    v9 = (char)CallReturn;
    v14 = v13;
    if (a2->field_8)
    {
        v14 = v13;
        while (1)
        {
            v15 = *(int *)(iter + UnresolvableJumpTarget);
            v16 = iter;
            if (v15)
            {
                v17 = sub_81094b99(*(int *)(iter + UnresolvableCallTarget), &v8, (8 <= v15 ? 8 : v15));
                if (!v17)
                    v17 = v15 - 8;
                v14 = (CallReturn <= v17 ? iter : v14);
                iter = iter->field_8;
                v16 = iter;
                if (v17 >= CallReturn)
                {
                    if (!iter)
                        break;
                    else
                        continue;
                }
            }
            iter = v16->field_c;
            if (!v16->field_c)
                break;
        }
        if (v13 == v14)
            goto LABEL_8105aab3;
        v18 = *(int *)(v14 + UnresolvableJumpTarget);
        if (v18)
        {
            v19 = sub_81094b99(&v8, *(int *)(v14 + UnresolvableCallTarget), (8 <= v18 ? 8 : v18));
            if (!v19)
                v19 = 8 - v18;
            if (CallReturn <= v19)
                goto LABEL_8105ac2d;
            goto LABEL_8105aab3;
        }
        else
        {
LABEL_8105ac2d:
        }
    }
    else
    {
LABEL_8105aab3:
        v2 = &v6;
        v14 = sub_81058501(a2, v14, &v2);
    }
    sub_810709f1(*(int *)&v14[3].padding_0[4] + 12, a1);
    if (v6 != &v8)
        sub_81017ef1(v6);
    node = a2->field_8;
    v21 = v13;
    strncpy(v4, "__LINE__", 8);
    v3 = 8;
    v2 = &v4[0];
    v5 = (char)CallReturn;
    if (a2->field_8)
    {
        v1 = v11;
        while (1)
        {
            v22 = *(int *)(node + UnresolvableJumpTarget);
            v23 = node;
            if (v22)
            {
                v24 = sub_81094b99(*(int *)(node + UnresolvableCallTarget), v4, (8 <= v22 ? 8 : v22));
                if (!v24)
                    v24 = v22 - 8;
                v21 = (CallReturn <= v24 ? node : v21);
                node = node->field_8;
                v23 = node;
                if (v24 >= CallReturn)
                {
                    if (!node)
                        break;
                    else
                        continue;
                }
            }
            node = v23->field_c;
            if (!v23->field_c)
                break;
        }
        v11 = v1;
        if (v13 != v21)
        {
            v25 = *(int *)(v21 + UnresolvableJumpTarget);
            if (!v25)
                goto LABEL_8105ab67;
            v26 = sub_81094b99(v4, *(int *)(v21 + UnresolvableCallTarget), (8 <= v25 ? 8 : v25));
            if (!v26)
                v26 = 8 - v25;
            if (CallReturn <= v26)
                goto LABEL_8105ab67;
        }
    }
    v6 = &v2;
    v21 = sub_81058501(a2, v21, &v6);
LABEL_8105ab67:
    v27 = *(int *)&v21[3].padding_0[4];
    v28 = v11 >> 31;
    v29 = (v11 ^ (int)(v11) >> 31) - ((int)(v11) >> 31);
    if (v29 > 9)
    {
        iter1 = 1;
        v31 = v29;
        while (1)
        {
            if (99 >= v31)
            {
                iter1 += 1;
                break;
            }
            else if (v31 < 1000)
            {
                iter1 += 2;
                break;
            }
            else if (v31 > 9999)
            {
                iter1 += sub_4;
                if (v31 <= 99999)
                    break;
                v31 /= 10000;
            }
            else
            {
                iter1 += 3;
                break;
            }
        }
        v6.field_4 = CallReturn;
        v8 = _INSERT(CONCAT(v8, CallReturn), CallReturn, CallReturn);
        v0 = v29;
        v6.field_0 = &v8;
        sub_81057dfd(&v6, iter1 + v28, v28, iter1);
        v32 = v27->field_c;
        v33 = v27 + UnresolvableJumpTarget;
        if (v27->field_c == v33)
            goto LABEL_8105ac5b;
LABEL_8105abd3:
        if (v6.field_0 == &v8)
            goto LABEL_8105ac77;
        v27->field_c = v6.field_0;
        *(unsigned int *)(v27 + UnresolvableCallTarget) = v6.field_4;
        *(unsigned int *)(v27 + UnresolvableJumpTarget) = v8;
        if (!v32)
            goto LABEL_8105ac6b;
        v6.field_0 = v32;
    }
    else
    {
        v6.field_4 = CallReturn;
        v8 = _INSERT(CONCAT(v8, CallReturn), CallReturn, CallReturn);
        v0 = v29;
        v6.field_0 = &v8;
        sub_81057dfd(&v6, v28 + 1, v28, 1);
        v32 = v27->field_c;
        if (v32 != v27 + UnresolvableJumpTarget)
            goto LABEL_8105abd3;
        v33 = v32;
LABEL_8105ac5b:
        if (v6.field_0 != &v8)
        {
            v27->field_c = v6.field_0;
            *(unsigned int *)(v27 + UnresolvableCallTarget) = v6.field_4;
            *(unsigned int *)(v27 + UnresolvableJumpTarget) = v8;
LABEL_8105ac6b:
            v6.field_0 = &v8;
            goto LABEL_8105ac6d;
        }
        else
        {
            v32 = v33;
        }
LABEL_8105ac77:
        if (&v6 == &v27->field_c)
        {
LABEL_8105ac6d:
            v32 = &v8;
        }
        else
        {
            v34 = v6.field_4;
            if (v34)
            {
                if (v34 != 1)
                    sub_81094c19();
                else
                    v8 = v8;
                v32 = v27->field_c;
                v34 = v6.field_4;
            }
            *(unsigned int *)(v27 + UnresolvableCallTarget) = v34;
            v32[v34] = (char)CallReturn;
            v32 = v6.field_0;
        }
    }
    *v32 = (char)CallReturn;
    if (v6.field_0 != &v8)
        sub_81017ef1(v6.field_0);
    if (v2 != v4)
        sub_81017ef1(v2);
    g_819ba518 = v11;
    sub_810709f1();
    return;
}
