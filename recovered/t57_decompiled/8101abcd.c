typedef struct st_8101abcd_0 {
    char padding_0[4];
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
} st_8101abcd_0;

typedef struct st_8101abcd_1 {
    char padding_0[16];
    unsigned int field_10;
    unsigned int field_14;
    unsigned int field_18;
    unsigned int field_1c;
    unsigned int field_20;
    unsigned int field_24;
} st_8101abcd_1;

typedef struct st_8101abcd_2 {
    char padding_0[64];
    int field_40;
} st_8101abcd_2;

extern unsigned int g_810f0e5c;
extern unsigned int g_810f0e60;
extern unsigned int g_8144c780;

void sub_8101abcd(char *a0, int a1)
{
    int v12;  // r4
    char *v13;  // r10
    unsigned int i;  // r2
    unsigned int v23;  // r1
    char *v24;  // r3
    unsigned int v25;  // r2
    unsigned int m;  // r0
    unsigned int v27;  // r0
    unsigned int v30;  // r11
    unsigned int v31;  // r7
    unsigned int v14;  // r0
    unsigned int v33;  // r12
    unsigned int v34;  // r7
    unsigned int v35;  // r1
    unsigned int j;  // r0
    st_8101abcd_1 *iter;  // r6
    unsigned int v38;  // r2
    unsigned int v39;  // r5
    unsigned int *node;  // r4
    unsigned int v41;  // 4170
    unsigned int v15;  // r3
    unsigned int v42;  // r3
    int index;  // r6
    unsigned int k;  // r0
    unsigned int v45;  // r4
    unsigned int v46;  // r1
    unsigned int v47;  // cc_dep1
    unsigned short *v48;  // r1
    int v49;  // r4
    int v50;  // r5
    unsigned short *v51;  // r0
    unsigned int v16;  // r3
    unsigned int *v52;  // r12
    unsigned int v53;  // r12
    unsigned int v54;  // r6
    unsigned int *v55;  // r2
    unsigned int v56;  // r3
    unsigned int v57;  // 4190
    unsigned int v58;  // 4179
    unsigned short v60;  // r2
    int idx;  // r5
    unsigned int v17;  // r9
    int v62;  // r4
    int v18;  // r0
    st_8101abcd_2 *v19;  // r5
    unsigned int v20;  // r2
    unsigned int v21;  // r3
    int v0;  // [bp-0x70]
    unsigned int v1;  // [bp-0x6c]
    st_8101abcd_0 *v2;  // [bp-0x68], Other Possible Types: unsigned short *, unsigned int
    int v3;  // [bp-0x64], Other Possible Types: unsigned int
    unsigned int *v4;  // [bp-0x60]
    st_8101abcd_2 *l;  // [bp-0x5c], Other Possible Types: int
    unsigned int v6;  // [bp-0x58]
    int v7;  // [bp-0x54]
    unsigned int v8;  // [bp-0x50]
    int v9;  // [bp-0x4c]
    char v10;  // [bp-0x48]
    unsigned int v11;  // [bp-0x38]

    v12 = a1;
    v13 = a0;
    v14 = sub_81098a41();
    v16 = (v14 <= 3 ? 1 : 3 < v14 ? CallReturn : v15);
    if (v16 || v12 < CallReturn)
        return;
    v17 = v16 | (unsigned int)(v12) >> 31;
    if (sub_81097349(a0 + v14 - sub_4, ".obb"))
        return;
    if ((int)g_810f0e60 < CallReturn)
    {
        g_810f0e60 = sub_810af1b0("obb_overlay", 2, v17, v17);
        if (CallReturn > (int)g_810f0e5c)
        {
LABEL_8101ac4f:
            sub_8101a9e1();
        }
    }
    else if ((int)g_810f0e5c < CallReturn)
    {
        goto LABEL_8101ac4f;
    }
    v18 = v12 + 1;
    v19 = 0x8144c740;
    v20 = CallReturn;
    while (1)
    {
        v21 = v20 * UnresolvableCallTarget;
        v20 += 1;
        if (!*(int *)(v21 + 2168768320) || *(int *)(v21 + 2168768320) == v18)
            break;
        if (v20 == sub_4)
            return;
    }
    i = *v13;
    *(int *)(v21 + 2168768320) = v18;
    if (i)
    {
        v23 = 0xffffffff;
        v24 = v13;
        do
        {
            v25 = i & 0xff;
            m = 8;
            v23 ^= (v25 - 97 <= 25 ? v25 - 32 & 0xff : v25);
            do
            {
                v27 = m;
                v23 = (int)((v23 & 1) * 0x80000000) >> 31 & 3988292384 ^ v23 >> 1;
                m = v27 - 1;
            } while (m);
            i = v24[1];
            v24 += 1;
        } while (i);
        i = ~v23;
    }
    v1 = v21;
    v2 = 2168768320 + v21;
    v2->field_c = CallReturn;
    *(unsigned int *)(v2 + sub_4) = i;
    v0 = sub_8109f539(v12, CallReturn, 1, CallReturn);
    sub_8109f539(v12, CallReturn, CallReturn);
    if (sub_8109f585(v12, &v10, 32) == 32)
    {
        v30 = v11;
        v31 = v30 * UnresolvableCallTarget;
        v2->field_8 = v30;
        v4 = sub_81018025(v31);
        sub_8109f539(v12, 224, CallReturn);
        if (v4 && sub_8109f585(v12) == v31)
        {
            v33 = g_810f0e5c;
            if ((int)g_810f0e5c > CallReturn)
            {
                v34 = v30;
                v35 = 2168768592;
                if (v34)
                {
                    j = CallReturn;
                    v8 = 2168768592;
                    v30 = CallReturn;
                    v6 = &g_810f0e5c;
                    iter = 0x8144c850;
                    v38 = v34;
                    v3 = v1;
                    l = 0x8144c740;
                    v7 = "[override] %s is larger than the original; ignored\n";
                    v9 = v12;
                    do
                    {
                        v39 = CallReturn;
                        node = v4;
                        v1 = j;
                        do
                        {
                            if (node[2] == *(int *)(iter + UnresolvableCallTarget))
                            {
                                v41 = _ccall(52, *(int *)(node + sub_4), CallReturn, (unsigned int)*(int *)(iter + UnresolvableJumpTarget) <= *node);
                                if (!(v41 & 1))
                                {
                                    v30 += 1;
                                    iter->field_20 = *(int *)(&l->padding_0[v3] + sub_4);
                                    iter->field_24 = CallReturn;
                                    v42 = node[3];
                                    iter->field_1c = v42 >> 21;
                                    *(unsigned int *)(iter + UnresolvableCallTarget) = v42 * 0x800;
                                }
                                else
                                {
                                    v2 = v38;
                                    sub_81001559(v7, iter, v38, *(int *)(node + sub_4) - ((unsigned int)*(int *)(iter + UnresolvableJumpTarget) > *node));
                                    v38 = v2;
                                }
                            }
                            v39 += 1;
                            node += UnresolvableCallTarget;
                        } while (v38 != v39);
                        iter = &iter[1].padding_0[8];
                        j = v1 + 1;
                    } while ((int)j < *(int *)v6);
                    v19 = l;
                    v33 = *(int *)v6;
                    v35 = v8;
                    v12 = v9;
                    *(unsigned int *)&v19->padding_0[12 + v3] = 1;
                    v19->field_40 = CallReturn;
                    if ((int)v33 <= CallReturn)
                        goto LABEL_8101aea1;
                }
                else
                {
                    g_8144c780 = v30;
                    v2->field_c = 1;
                }
                index = CallReturn;
                k = CallReturn;
                v45 = v17;
                do
                {
                    v46 = v35 + 48;
                    v47 = *(int *)(v35 + 32);
                    *(unsigned short *)(2 * index + 2168965200) = k;
                    v45 = (v47 != 0xffffffff ? 1 : v45);
                    k += 1;
                    index = (v47 != 0xffffffff ? index + v45 : index);
                    v35 = v46;
                } while (k != v33);
                v12 = v12;
                if (v45)
                {
                    v19->field_40 = index;
                    if (index > 1)
                    {
                        v7 = v12;
                        v48 = 0x8147c850;
                        v49 = CallReturn;
                        v6 = v33;
                        l = index - 1;
                        do
                        {
                            v50 = v49;
                            v3 = v49;
                            v51 = v48 + 1;
                            v1 = v48[1];
                            v2 = v51;
                            v52 = 2168768592 + v1 * 48;
                            v53 = v52[9];
                            v54 = v52[8];
                            do
                            {
                                lr = *(short *)((char *)v51 - 2);
                                v55 = 2168768592 + lr * 48;
                                v56 = v55[9];
                                v57 = _ccall(180, v53, v56, v55[8] <= v54);
                                if (!(v57 & 1) && ((v56 == v53 ? v55[8] : v56) != (v56 == v53 ? v54 : v53) || (v58 = _ccall(164, v52[7], v55[7], (unsigned int)*(int *)(v55 + UnresolvableCallTarget) <= (unsigned int)*(int *)(v52 + UnresolvableCallTarget)), v58 & 1)))
                                {
                                    v60 = v1;
                                    v48 = v2;
                                    idx = v50 + 1;
                                    v62 = v3;
                                    goto LABEL_8101ae91;
                                }
                                *v51 = lr;
                                v50 -= 1;
                                v51 = (char *)v51 - 2;
                            } while (v51 != 0x8147c850);
                            v60 = v1;
                            v48 = v2;
                            idx = CallReturn;
                            v62 = v3;
LABEL_8101ae91:
                            v49 = v62 + 1;
                            *(unsigned short *)(2 * idx + 2168965200) = v60;
                        } while (l != v49);
                        v33 = v6;
                        v12 = v7;
                    }
                }
            }
            else
            {
                v30 = CallReturn;
                g_8144c780 = CallReturn;
                v2->field_c = 1;
            }
LABEL_8101aea1:
            sub_81001559("[override] %d of %d converted archives placed in %s\n", v30, v33, v13);
        }
        sub_81018151(v4);
    }
    sub_8109f539(v12, v0, CallReturn);
    return;
}
