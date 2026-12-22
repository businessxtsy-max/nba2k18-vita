typedef struct st_8101af01_5 {
    char padding_0[20];
    unsigned int field_14;
} st_8101af01_5;

typedef struct st_8101af01_3 {
    char padding_0[4];
    unsigned int field_4;
    unsigned int field_8;
    char padding_c[56];
    unsigned int field_44;
    unsigned int field_48;
    unsigned int field_4c;
    unsigned int field_50;
    char padding_54[180];
    int field_108;
} st_8101af01_3;

typedef struct st_8101af01_4 {
    char padding_0[24];
    void* field_18;
    unsigned int field_1c;
} st_8101af01_4;

typedef struct st_8101af01_2 {
    char padding_0[24];
    void* field_18;
    unsigned int field_1c;
    unsigned int field_20;
    unsigned int field_24;
} st_8101af01_2;

typedef struct st_8101af01_1 {
    char padding_0[20];
    unsigned int field_14;
    unsigned int field_18;
    unsigned int field_1c;
    unsigned int field_20;
    void* field_24;
} st_8101af01_1;

typedef struct st_8101af01_0 {
    char padding_0[16];
    unsigned int field_10;
    unsigned int field_14;
    char padding_18[8];
    void* field_20;
    unsigned int field_24;
} st_8101af01_0;

typedef struct st_8101af01_7 {
    char padding_0[40];
    unsigned short field_28;
} st_8101af01_7;

typedef struct st_8101af01_6 {
    int field_0;
    char padding_4[4];
    unsigned int field_8;
} st_8101af01_6;

extern int g_810f0e5c;

void* sub_8101af01(void* a0, unsigned int a1, void* a2, void* a3, unsigned int a4, int a5)
{
    unsigned int i;  // r1
    unsigned int v15;  // r4
    void* v24;  // r0
    unsigned int v25;  // 4574
    st_8101af01_0 *iter;  // r4
    st_8101af01_0 *v27;  // r9
    unsigned int v28;  // r1
    unsigned int v29;  // 4664
    void* v30;  // r0
    unsigned int v31;  // r12
    int v32;  // r1
    void* v33;  // r0
    unsigned int v16;  // r1
    void* v34;  // r5
    unsigned int v35;  // r1
    unsigned int v36;  // 4673
    unsigned int v37;  // r6
    unsigned int v38;  // r7
    unsigned int v39;  // 4680
    unsigned int v40;  // r6
    void* node;  // r1
    unsigned int v42;  // r5
    int v43;  // r5
    int j;  // r12
    int v45;  // r6
    int v46;  // r7
    st_8101af01_1 *v47;  // r1
    void* v48;  // r0
    unsigned int v49;  // 4235
    unsigned int v50;  // 4206
    st_8101af01_3 *v51;  // r7
    void* v52;  // r0
    unsigned int v53;  // r8
    void* v18;  // r7
    unsigned int v54;  // r9
    st_8101af01_2 *v55;  // r3
    unsigned int v56;  // r2
    void* v57;  // r2
    unsigned int v58;  // r6
    unsigned int v59;  // 4179
    void* v60;  // r0
    st_8101af01_5 *v61;  // r3
    unsigned int v62;  // 4535
    void* v63;  // r10
    unsigned int v19;  // r6
    void* v64;  // r4
    unsigned int v65;  // r6
    unsigned int v66;  // 4541
    void* v67;  // r4
    unsigned int v68;  // r6
    unsigned int v69;  // 4547
    unsigned int v70;  // r3
    unsigned int v71;  // r2
    st_8101af01_6 *v72;  // r0
    unsigned int v73;  // r2
    st_8101af01_3 *v20;  // r4
    unsigned int iter1;  // r5
    st_8101af01_6 *v75;  // r0
    st_8101af01_3 *v76;  // r5
    int v77;  // r0
    st_8101af01_3 *v78;  // r2
    st_8101af01_3 *v79;  // r3
    unsigned int v80;  // r0
    st_8101af01_4 *v81;  // r5
    unsigned int v82;  // r3
    unsigned int v21;  // r1
    unsigned int v22;  // r10
    unsigned int v23;  // r8
    unsigned int v0;  // [bp-0xa0]
    unsigned int v1;  // [bp-0x9c]
    st_8101af01_3 *v2;  // [bp-0x98], Other Possible Types: void*, unsigned int
    void* v3;  // [bp-0x94]
    unsigned int v4;  // [bp-0x90]
    void* v5;  // [bp-0x8c], Other Possible Types: unsigned int
    int v6;  // [bp-0x88], Other Possible Types: unsigned int
    int v7;  // [bp-0x80]
    unsigned int v8;  // [bp-0x7c]
    st_8101af01_7 *v9;  // [bp-0x74], Other Possible Types: unsigned int
    int v10;  // [bp-0x70]
    int v11;  // [bp-0x6c]
    char v12;  // [bp-0x68]
    char *v13;  // [bp-0x8]

    v13 = &a4;
    if (a5 <= CallReturn)
        return a0;
    v7 = &g_810f0e5c;
    if (g_810f0e5c <= CallReturn)
        return a0;
    i = CallReturn;
    v15 = 0xffffffff;
    v2 = 0x8144c740;
    do
    {
        v16 = i;
        v15 = (a0 + 1 == *(int *)(16 * v16 + 2168768320) ? v16 : v15);
        i = v16 + 1;
    } while (i != sub_4);
    if (v15 == 0xffffffff)
        return *(int *)(16 * v16 + 2168768320);
    v18 = a5 + a2;
    v19 = a3 + (a5 >> 31) + (a5 + a2 < (unsigned int)a5);
    v3 = v18;
    v4 = v19;
    v20 = &(v2->padding_0)[4 * v15];
    lr = *(int *)(v20 + sub_4);
    v21 = v20->field_8 + 14;
    v22 = v21 * UnresolvableCallTarget;
    v23 = (CallReturn + (v20->field_8 + 14 < v20->field_8)) * UnresolvableCallTarget | v21 >> 28;
    v24 = v19 - (225 > v18);
    v25 = _ccall(180, v19, CallReturn, 225 <= v18);
    if (!v25)
    {
        iter = 0x8144c850;
        v27 = 2168768592 + g_810f0e5c * 48;
        v6 = a4 - a2;
        while (1)
        {
            v24 = iter->field_20;
            v28 = iter->field_24;
            if ((!v28 ? iter->field_20 : v28) != (!v28 ? lr : CallReturn))
            {
LABEL_8101afb1:
                iter = &iter[1].padding_0[8];
                if (v27 == iter)
                    break;
            }
            else
            {
                v29 = _ccall(180, a3, CallReturn, 224 <= a2);
                v30 = (v29 ? 224 : a2);
                v31 = v4;
                v32 = (v29 ? CallReturn : a3) - 1 + (209 <= v30);
                v33 = v30 - 209 >> sub_4 | v32 * 0x10000000;
                v24 = v33 + 14;
                v34 = v3;
                v5 = ((v32 >> sub_4) + (v33 + 14 < v33)) * UnresolvableCallTarget | v24 >> 28;
                v35 = v24 * UnresolvableCallTarget;
                v36 = _ccall(180, v23, v31, v34 <= v22);
                v37 = (v36 ? v22 : v34);
                v38 = (v36 ? v23 : v31);
                v39 = _ccall(164, v5 + (v35 + 15 < v35), v38, v37 <= v35 + 15);
                if (v39 & 1)
                    goto LABEL_8101afb1;
                v40 = *(int *)(iter + UnresolvableCallTarget);
                v24 = a4 + UnresolvableCallTarget - a2 + (v24 + (0xfffffff0 - v35 + v37 >> sub_4)) * UnresolvableCallTarget;
                node = v35 + v6;
                do
                {
                    v42 = (int)node[8];
                    v38 = (v42 == v40 ? CallReturn : v38);
                    *(int *)node = *(int *)(iter + UnresolvableJumpTarget);
                    *(unsigned int *)(node + sub_4) = v38;
                    node += UnresolvableCallTarget;
                } while (node != v24);
                iter = &iter[1].padding_0[8];
                if (v27 == iter)
                    break;
            }
        }
    }
    v43 = *(int *)&v2->padding_c[52];
    if (v43 <= CallReturn)
        return v24;
    j = CallReturn;
    v45 = v43;
    do
    {
        v46 = (j + v45) / 2;
        v47 = 2168768592 + *(short *)(2 * v46 + 2168965200) * 48;
        v48 = v47->field_24;
        v49 = _ccall(180, v48, CallReturn, (unsigned int)lr <= v47->field_20);
        if (!(v49 & 1) && ((!v48 ? v47->field_20 : v48) != (!v48 ? lr : CallReturn) || (v48 = *(int *)(v47 + UnresolvableJumpTarget) + *(int *)(v47 + UnresolvableCallTarget), v50 = _ccall(180, a3, v47->field_1c + ((unsigned int)(*(int *)(v47 + UnresolvableJumpTarget) + *(int *)(v47 + UnresolvableCallTarget)) < (unsigned int)*(int *)(v47 + UnresolvableJumpTarget)), v48 <= a2), v50 & 1)))
            v45 = v46;
        else
            j = v46 + 1;
    } while (j < v45);
    if (v43 <= j)
        return v48;
    v51 = v2;
    v5 = 2168965200 + j * 2;
    v11 = "[override] served %u KB of %s\n";
    v6 = j;
    v10 = "ux0:data/nba2k18/override2/%s";
    v8 = lr;
    while (1)
    {
        v52 = v5;
        v53 = *(short *)v52;
        v54 = v53 * 2;
        v55 = 2168768592 + (v54 + v53) * UnresolvableCallTarget;
        v56 = v55->field_24;
        if ((!v56 ? v55->field_20 : v56) != (!v56 ? v8 : CallReturn))
            return v52;
        v57 = *(int *)(v55 + UnresolvableCallTarget);
        v58 = v55->field_1c;
        v59 = _ccall(164, v58, v4, v3 <= v57);
        if (v59 & 1)
            return v52;
        v5 = v52 + 2;
        v60 = a3;
        v2 = v58;
        v61 = 2168768592 + (v54 + v53) * UnresolvableCallTarget;
        v62 = _ccall(180, v58, v60, a2 <= v57);
        v63 = (v62 ? a2 : v57);
        v2 = v60;
        v64 = *(int *)(v61 + UnresolvableJumpTarget) + v57;
        v65 = v58 + (*(int *)(v61 + UnresolvableJumpTarget) + v57 < (unsigned int)*(int *)(v61 + UnresolvableJumpTarget));
        v66 = _ccall(180, v4, v65, v64 <= v3);
        v67 = (v66 ? v3 : v64);
        v68 = (v66 ? v4 : v65);
        v69 = _ccall(164, v2, v68, v67 <= v63);
        if (!(v69 & 1))
            break;
LABEL_8101b22b:
        v6 += 1;
        if (v6 >= *(int *)&v51->padding_c[52])
            return v60;
    }
    sub_810af270(*(int *)(v7 + 4), 1, CallReturn, v7);
    v70 = *(short *)(2168768592 + (v54 + v53) * UnresolvableCallTarget + 40);
    v71 = v51->field_44 + 1;
    v51->field_44 = v71;
    if (CallReturn > (int)v70)
    {
        v72 = 0x8144c788;
        v73 = CallReturn;
        iter1 = CallReturn;
        while (v72->field_0 > CallReturn)
        {
            v75 = v72 + 1;
            v73 = (v72->field_8 < (&v51->field_50)[3 * v73] ? iter1 : v73);
            v72 = v75;
            if (iter1 == 15)
            {
                v76 = &(v51->padding_0)[3 * v73];
                if ((int)v76->field_48 > CallReturn)
                {
                    v9 = v73;
                    sub_810aed60(v76->field_48);
                    v73 = v9;
                    *(unsigned short *)(2168768592 + v76->field_4c * 48 + 40) = 0xffff;
                }
                iter1 = v73;
                break;
            }
        }
        v9 = 2168768592 + (v54 + v53) * UnresolvableCallTarget;
        sub_810965d1(&v12, 64, v10, v9);
        v77 = sub_810af140(&v12, 1, CallReturn);
        v78 = &(v51->padding_0)[3 * iter1];
        v78->field_48 = v77 & ~(v77 >> 31);
        if (v77 > CallReturn)
        {
            v78->field_4c = v53;
            v9->field_28 = iter1;
            v78->field_50 = v51->field_44;
LABEL_8101b1ed:
            v81 = 2168768592 + (v54 + v53) * UnresolvableCallTarget;
            v0 = v63 - *(int *)(v81 + UnresolvableCallTarget);
            v1 = v2 - v81->field_1c - ((unsigned int)*(int *)(v81 + UnresolvableCallTarget) > v63);
            sub_810af150();
        }
    }
    else
    {
        v79 = &(v51->padding_0)[3 * v70];
        v80 = v79->field_48;
        v79->field_50 = v71;
        if ((int)v80 >= CallReturn)
            goto LABEL_8101b1ed;
    }
    v60 = sub_810aef70(*(int *)(v7 + 4), 1);
    if (v51->field_108 <= 19)
    {
        v82 = v51->field_108 + 1;
        v51->field_108 = v82;
        v60 = sub_81001559(v11, v67 - v63 >> 10 | (v68 - v2 - (v63 > v67)) * 0x400000, 2168768592 + (v54 + v53) * UnresolvableCallTarget, v82);
        goto LABEL_8101b22b;
    }
}
