typedef struct st_8100163d_2 {
    char padding_0[12];
    char field_c;
    char padding_d[1];
    unsigned short field_e;
} st_8100163d_2;

typedef struct st_8100163d_1 {
    unsigned int field_0;
} st_8100163d_1;

typedef struct st_8100163d_0 {
    char padding_0[44];
    struct st_8100163d_1 *field_2c;
    char padding_30[4];
    unsigned int field_34;
    char padding_38[16];
    int field_48;
    unsigned int field_4c;
    char padding_50[12];
    unsigned int field_5c;
} st_8100163d_0;


int sub_8100163d(st_8100163d_0 *a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    unsigned int *v0;  // r0
    unsigned int *v1;  // r6
    unsigned int *v10;  // r2
    unsigned int v11;  // r3
    st_8100163d_2 *v12;  // r7
    unsigned int v13;  // r3
    unsigned int *v14;  // r9
    unsigned int v17;  // r3
    unsigned int idx;  // r3
    unsigned int v3;  // r0
    int v4;  // r1
    unsigned int v5;  // r0
    int iter;  // r4
    unsigned int v7;  // r6
    unsigned int *v8;  // r2
    unsigned int v9;  // r3

    v0 = sub_81018025(*(int *)0x810f00d0 * 8);
    v1 = v0;
    if (*0x810f00d0 > CallReturn)
    {
        idx = CallReturn;
        do
        {
            v3 = *(int *)(8 * idx + 2165244120);
            v1[2 * idx] = *(int *)(8 * idx + 2165244116);
            *(unsigned int *)(v0 + sub_4 + idx * 8) = v3;
            idx += 1;
        } while (idx != *(int *)0x810f00d0);
    }
    sub_8100219d(a0, v1, *(int *)0x810f00d0 * 8, CallReturn);
    sub_81018151(v1);
    v4 = a0->field_48;
    v5 = a0->field_4c;
    if ((int)(a0->field_48 + a0->field_4c) > CallReturn)
    {
        iter = CallReturn;
        v7 = CallReturn;
        while (1)
        {
            v9 = (iter < v4 ? a0->field_34 + iter * 8 : a0->field_34);
            v10 = *(int *)((v4 <= iter ? v9 + (v4 <= iter ? iter - v4 : v8) * 8 : v9) + 4) & 0xff;
            if ((v10 != 2 ? 1 : 2) < (v10 != 2 ? (unsigned int *)((char *)v10 - 21) : v10) || !(v10 = a0->field_2c, v11 = ((unsigned int)(*(int *)((v4 <= iter ? v9 + (v4 <= iter ? iter - v4 : v8) * 8 : v9) + 4)) >> 8) * UnresolvableCallTarget, v12 = (char *)v10 + v11, !v12->field_e && (v13 = *(int *)((char *)v10 + v11), v13)))
            {
                iter += 1;
                v8 = v10;
                if ((int)(v4 + v5) <= iter)
                    break;
            }
            else
            {
                v14 = a0->field_5c + v13;
                if (!sub_81012a4d(a0->field_5c + v13) && (a0 != 0x810f29f4 || !sub_8100203d(-2129712548, v14)))
                {
                    v17 = v12->field_c >> sub_4;
                    if (v17 != 2)
                    {
                        v10 = v14;
                        if (!1)
                            goto LABEL_0x81001737;
                        sub_81001559("[%s] unresolved: %s\n", a1, v10, v17);
                    }
                }
                v4 = a0->field_48;
                v5 = a0->field_4c;
                iter += 1;
                if (iter >= (int)(v4 + v5))
                    break;
            }
        }
    }
    else
    {
        v7 = CallReturn;
    }
    return sub_81001559("[%s] %d unresolved strong symbols\n", a1, v7, a3);
}
