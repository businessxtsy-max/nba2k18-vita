typedef struct st_81018da5_2 {
    unsigned short field_0;
} st_81018da5_2;

typedef struct st_81018da5_3 {
    unsigned int field_0;
} st_81018da5_3;

typedef struct st_81018da5_1 {
    char padding_0[112];
    struct st_81018da5_2 *field_70;
    unsigned int field_74;
} st_81018da5_1;

extern int g_813eb9c8;
extern unsigned int g_813ec608;
extern unsigned int g_813ec60c;
extern unsigned int g_813ec640;
extern unsigned int g_813ec66c;
extern unsigned int g_813ec670;

int sub_81018da5(void* a0, unsigned int a1)
{
    void* v10;  // r7
    unsigned int v11;  // r2
    unsigned int v20;  // r3
    unsigned int v21;  // r2
    unsigned int v22;  // r3
    int v23;  // r6
    unsigned int v24;  // r3
    unsigned short *v25;  // r8
    st_81018da5_1 *v26;  // r2
    unsigned short *v27;  // r9
    unsigned short *i;  // r1
    unsigned int v29;  // r3
    void* v12;  // r3
    unsigned int v30;  // r3
    unsigned short *j;  // r1
    unsigned int v32;  // r12
    unsigned int v33;  // r2
    unsigned int v34;  // r1
    unsigned int v36;  // r4
    int v37;  // r0
    unsigned int v38;  // r0
    unsigned int v39;  // r0
    void* v13;  // r3
    unsigned int v40;  // r1
    unsigned int v41;  // r1
    unsigned short *v14;  // r1
    unsigned int v15;  // r6
    unsigned int v16;  // r12
    unsigned int v17;  // r8
    unsigned int v18;  // r2
    void* iter;  // r4
    unsigned int v0;  // [bp-0x58]
    unsigned int v1;  // [bp-0x54]
    unsigned short *v2;  // [bp-0x50]
    unsigned int v3;  // [bp-0x4c]
    unsigned int v4;  // [bp-0x48]
    unsigned int v5;  // [bp-0x40]
    unsigned int v6;  // [bp-0x34]
    unsigned int v7;  // [bp-0x34]
    unsigned int v8;  // [bp-0x30]
    int v9;  // [bp-0x2c]

    v10 = a0;
    if (a0)
    {
        if (39 >= (int)g_813ec66c)
        {
            v11 = CallReturn;
            v12 = v10;
            while (1)
            {
                v13 = v12;
                if (*(char *)v13 * 0x20000000 >= CallReturn)
                    break;
                if (v11 == 8)
                    goto LABEL_81018ddb;
                v12 = *(int *)(v13 + UnresolvableCallTarget);
                v11 += 1;
                if (!*(int *)(v13 + UnresolvableCallTarget))
                    goto LABEL_81018e1b;
            }
            if (!v11 && (int)v13[8] != 276)
                goto LABEL_81018e1b;
LABEL_81018ddb:
            if (!*(int *)(v13 + UnresolvableCallTarget))
            {
                v14 = (int)v13[12];
                g_813ec66c = g_813ec66c + 1;
                if (v14)
                {
                    v15 = *v14;
                    v16 = v14[1];
                    v17 = v14[3];
                }
                else
                {
                    v16 = CallReturn;
                    v15 = CallReturn;
                    v17 = CallReturn;
                }
                v0 = *(short *)v13;
                v1 = (int)v13[8];
                v2 = v14;
                v5 = v17;
                v3 = v15;
                v4 = v16;
                sub_81001559("[idxclone] upload d %p hops %d root %p flags %04x count %u cpu %p first %u %u %u %u\n", v10, v11, v13);
            }
        }
LABEL_81018e1b:
        v18 = CallReturn;
        iter = v10;
        do
        {
            v20 = (v18 == 8 ? CallReturn : (char)(*(char *)iter) >> 2 & 1);
            v21 = v18 + 1;
            if (!(v18 != 8 ? v20 & 1 : v20))
            {
                v22 = *(int *)(iter + UnresolvableCallTarget);
                break;
                if (!*(int *)(iter + UnresolvableCallTarget) && g_813eb9c8 > CallReturn)
                {
                    v23 = CallReturn;
                    while (1)
                    {
                        v24 = v22 + 3;
                        if (*(int *)(4 * v22 + 2168371660) == iter)
                            break;
                        v23 += 1;
                        v22 = v24;
                        if (g_813eb9c8 == v23)
                            goto LABEL_81018e3f;
                    }
                    v25 = (int)iter[12];
                    v26 = 2168371552 + v23 * 12;
                    v27 = v26->field_70;
                    if (v25 && v26->field_74 == (int)iter[8] * 2 && (v6 = v26->field_74, v8 = (v25 ? CallReturn : 1), sub_81094b99(v25, v26->field_70)))
                    {
                        v9 = g_813ec670;
                        v7 = v6 >> 1;
                        if (v6 > 1)
                        {
                            v7 *= 2;
                            i = v27;
                            do
                            {
                                v29 = *i;
                                i += 1;
                                v8 = (v8 < v29 ? v29 : v8);
                            } while (i != (char *)v27 + v7);
                            v30 = CallReturn;
                            j = v25;
                            do
                            {
                                v32 = *j;
                                j += 1;
                                v30 = (v30 < v32 ? v32 : v30);
                            } while (v7 + (char *)v25 != j);
                            if (39 >= v9)
                            {
                                v33 = v30;
                                v34 = v8;
                                if (!(v8 & 0x8000))
                                    goto LABEL_81018f27;
                                v0 = v8;
                                v1 = " -> left alone";
                                sub_81001559("[idxsrc] upload d %p count %u: copy differs from source (copy max %u, source max %u)%s\n", iter, v7, v30);
                                break;
                            }
                            else
                            {
                                if ((int)(v8 * 0x10000) < CallReturn)
                                    break;
LABEL_81018f4f:
                                sub_81094c19(v25, v27);
                                g_813ec670 = g_813ec670 + 1;
                                break;
                            }
                        }
                        else
                        {
                            v33 = v7;
                            if (39 >= v9)
                            {
                                v34 = v33;
LABEL_81018f27:
                                v1 = " -> refreshed";
                                v0 = v34;
                                sub_81001559("[idxsrc] upload d %p count %u: copy differs from source (copy max %u, source max %u)%s\n", iter, v7, v33);
                                goto LABEL_81018f4f;
                            }
                        }
                    }
                }
            }
            iter = *(int *)(iter + UnresolvableCallTarget);
            v18 = v21;
        } while (iter);
    }
LABEL_81018e3f:
    v36 = sub_810af210();
    v37 = (*(int *)0x813ec674)(v10, a1);
    v38 = sub_810af210(v37);
    v39 = v38 + g_813ec608;
    v41 = v40 + g_813ec60c + (v38 + g_813ec608 < v38);
    g_813ec608 = v39 - v36;
    g_813ec60c = v41 - v40 - (v36 > v39);
    g_813ec640 = g_813ec640 + 1;
    return v37;
}
