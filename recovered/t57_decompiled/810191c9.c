typedef struct st_810191c9_0 {
    char padding_0[4];
    unsigned int field_4;
    unsigned int field_8;
    char padding_c[146];
    unsigned short field_9e;
    unsigned short field_a0;
    unsigned short field_a2;
    char padding_a4[8];
    unsigned int field_ac;
} st_810191c9_0;

typedef struct st_810191c9_1 {
    char padding_0[3396];
    int field_d44;
    struct st_810191c9_2 *field_d48;
    unsigned int field_d4c;
    unsigned int field_d50;
    unsigned int field_d54;
} st_810191c9_1;

typedef struct st_810191c9_2 {
    unsigned int field_0;
} st_810191c9_2;

typedef struct st_810191c9_3 {
    char padding_0[4];
    int field_4;
} st_810191c9_3;

extern unsigned int g_810f0e54;
extern unsigned int g_813ec698;
extern int g_813ec6a0;

unsigned int sub_810191c9(st_810191c9_0 *a0, unsigned int a1, unsigned int a2)
{
    st_810191c9_0 *v12;  // r5
    st_810191c9_1 *v13;  // r4
    int idx;  // r12
    unsigned int v24;  // r1
    unsigned short v25;  // r1
    unsigned int *v26;  // r1
    unsigned int *v27;  // r3
    unsigned int *v28;  // r3
    unsigned int v29;  // r3
    unsigned int v30;  // r3
    unsigned int v31;  // r0
    unsigned int v14;  // r8
    unsigned int v32;  // r9
    unsigned int v33;  // r11
    unsigned int v34;  // r8
    char *v35;  // r1
    int v36;  // r5
    int v37;  // r3
    unsigned int v38;  // r5
    unsigned int v39;  // r4
    unsigned int v40;  // r3
    char *j;  // r1
    unsigned int v15;  // r0
    char *v42;  // r1
    unsigned long long v43;  // r3
    unsigned int v44;  // r3
    unsigned int v45;  // r6
    unsigned int idx1;  // r2
    unsigned int v47;  // r10
    unsigned int v48;  // r6
    unsigned int v49;  // r1
    st_810191c9_3 *v50;  // r12
    unsigned int v51;  // r5
    int index;  // r2
    unsigned int v52;  // r0
    unsigned int v53;  // r5
    int v54;  // r3
    unsigned int v55;  // r0
    unsigned int v17;  // r7
    int idx2;  // r3
    int v19;  // r7
    unsigned int v20;  // r8
    st_810191c9_3 *v21;  // r6
    unsigned int v0;  // [bp-0x58]
    unsigned int v1;  // [bp-0x54]
    unsigned int v2;  // [bp-0x50]
    unsigned int v3;  // [bp-0x4c]
    unsigned int i;  // [bp-0x48]
    unsigned int v5;  // [bp-0x44]
    unsigned int v6;  // [bp-0x40]
    unsigned int v7;  // [bp-0x3c]
    unsigned int v8;  // [bp-0x38]
    st_810191c9_1 *v9;  // [bp-0x34]
    st_810191c9_3 *v10;  // [bp-0x30]
    st_810191c9_0 *v11;  // [bp-0x2c]

    v12 = a0;
    if (*(int *)(a0 + sub_4) != 1096042838)
    {
        v13 = 0x813eb960;
        (*(int *)0x813ec69c)();
        v14 = v12->field_ac;
        if (v14)
        {
            v15 = (*(int *)0x813ec6a8)(v12);
            sub_810af270(*0x810f0e58, 1, CallReturn);
            index = g_813ec6a0;
            if (g_813ec6a0 > CallReturn)
            {
                v17 = CallReturn;
                idx2 = CallReturn;
                while (1)
                {
                    if ((unsigned int)*(int *)(4 * idx2 + 2168670016) < v15 + v14 && (unsigned int)*(int *)(4 * idx2 + 2168637248) > v14)
                    {
                        index -= 1;
                        v17 = 1;
                        *(int *)(4 * idx2 + 2168670016) = *(int *)(4 * index + 2168670016);
                        *(int *)(4 * idx2 + 2168637248) = *(int *)(4 * index + 2168637248);
                        if (index <= idx2)
                            break;
                    }
                    else
                    {
                        idx2 += 1;
                        if (idx2 >= index)
                            break;
                    }
                }
                if (v17)
                    g_813ec6a0 = index;
            }
            v13 = 0x813eb960;
            sub_810aef70(*0x810f0e58, 1);
        }
    }
    else
    {
        v19 = CallReturn;
        v13 = 0x813eb960;
        *(void* *)(a0 + sub_4) = CallReturn;
        sub_81018fb9();
        g_813ec698 = g_813ec698 + 1;
        (*(int *)0x813ec69c)(v12, a1, a2, *(int *)0x813ec69c);
        v20 = v12->field_ac;
        if (v20)
        {
            v21 = &g_810f0e54;
            v8 = v20 + (*(int *)0x813ec6a8)(v12);
            sub_810af270(*0x810f0e58, 1, CallReturn, v8);
            idx = g_813ec6a0;
            if (idx <= CallReturn)
                v25 = (idx <= CallReturn ? 18240 : v24);
            else
                v25 = 18240;
            v26 = v25 | 0x81430000;
            if (idx > CallReturn)
            {
                v26 = 0x81434740;
                v27 = 0x81434740;
                do
                {
                    v28 = v27 + sub_4;
                    if (*v27 == v20)
                    {
                        *(unsigned int *)(4 * v19 + 2168637248) = v8;
                        sub_810aef70(*0x810f0e58, 1);
                        goto LABEL_81019345;
                    }
                    v19 += 1;
                    v27 = v28;
                } while (v19 != idx);
                if (idx == sub_2000)
                    goto LABEL_810194b3;
            }
            v26[idx] = v20;
            *(unsigned int *)(4 * idx + 2168637248) = v8;
            g_813ec6a0 = idx + 1;
LABEL_810194b3:
            sub_810aef70(*0x810f0e58, 1);
LABEL_81019345:
            v29 = v12->field_8;
            if (v29 != UnresolvableCallTarget)
            {
                v5 = (v29 == 15 ? 8 : v29);
                if (v29 != 15)
                    goto LABEL_81019455;
            }
            else
            {
                v5 = UnresolvableCallTarget;
            }
            v30 = v12->field_9e;
            i = v30 >> 6 & 15;
            v2 = v12->field_a0;
            v3 = v12->field_a2;
            v31 = sub_810af270();
            if (i)
            {
                v32 = CallReturn;
                v33 = v20;
                v6 = 1939669891;
                v34 = CallReturn;
                v9 = 0x813eb960;
                v10 = &g_810f0e54;
                v7 = 342167472;
                v11 = v12;
                do
                {
                    v35 = v33 + v34;
                    v36 = ((v32 & 0xff) < 32 ? (int)(v2) >> (char)v32 : (int)(v2) >> 31);
                    v37 = (int)(v3) >> (char)((v32 & 0xff) < 32 ? v32 & 0xff : 31);
                    v38 = v5 * (short)((int)((v36 < 1 ? 1 : v36) + 3) >> 2) * (short)((int)((v37 < 1 ? 1 : v37) + 3) >> 2);
                    v39 = v7 ^ (int)(v38) >> 31;
                    v40 = v6 ^ v38;
                    j = v35;
                    do
                    {
                        v42 = j + 1;
                        v43 = v40 ^ *j;
                        v40 = v43 * 435;
                        v39 = (unsigned int)(v43 * 435 >> 32) + v43 * 0x100 + 435 * v39;
                        j = v42;
                    } while ((64 < v38 ? v35 + 64 : v38 <= 64 ? &v35[v38] : v31) != j);
                    v44 = v40 | 1;
                    v45 = 0x8000;
                    idx1 = v44 & 0x7fff;
                    v47 = v38;
                    while (1)
                    {
                        v48 = v45;
                        v49 = idx1 * 8;
                        v31 = *(int *)(8 * idx1 + 2168375104);
                        v50 = 2168375104 + v49;
                        idx1 = idx1 + 1 & 0x7fff;
                        v51 = *(int *)(v50 + sub_4);
                        if ((v39 == v51 ? v44 : v39) == (v39 == v51 ? v31 : v51))
                        {
LABEL_81019437:
                            v53 = v47;
                            goto LABEL_81019439;
                        }
                        v52 = v31 | v51;
                        if (!v31 && !v51)
                            break;
                        v45 = v48 - 1;
                        v31 = v52;
                        if (v48 == 1)
                            goto LABEL_81019437;
                    }
                    *(unsigned int *)(v49 + 2168375104) = v44;
                    v53 = v47;
                    *(unsigned int *)(v50 + sub_4) = v39;
                    v31 = v52;
LABEL_81019439:
                    v32 += 1;
                    v34 += v53;
                } while (i != v32);
                v13 = v9;
                v21 = v10;
                v20 = v33;
                v12 = v11;
            }
            sub_810aef70(*(int *)(v21 + sub_4), 1);
LABEL_81019455:
            v54 = v13->field_d44;
            v13->field_d44 = v54 + 1;
            if (11 >= v54)
            {
                v1 = v12->field_a2;
                v0 = v12->field_a0;
                sub_81001559("DXT texture %p pixels %p-%p (%ux%u)\n", v12, v20, v8);
            }
        }
    }
    v55 = v13->field_d48(v12);
    v13->field_d4c = v13->field_d4c + 1;
    v13->field_d50 = v13->field_d50 + v55;
    v13->field_d54 = v55;
    return v55;
}
