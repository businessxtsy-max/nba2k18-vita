typedef struct st_8100d3ed_2 {
    char padding_0[1396];
    unsigned int field_574;
    char field_578;
} st_8100d3ed_2;

typedef struct st_8100d3ed_0 {
    char padding_0[168];
    unsigned int field_a8;
    char padding_ac[108];
    int field_118;
    char padding_11c[1924];
    unsigned int field_8a0;
} st_8100d3ed_0;

typedef struct st_8100d3ed_1 {
    char padding_0[44];
    unsigned int field_2c;
    int field_30;
    int field_34;
} st_8100d3ed_1;

extern char g_810afe84;
extern int g_810b24cc;
extern int g_810b24e4;
extern int g_810b24ec;
extern char g_810c25b0;
extern int g_810f0068;
extern unsigned int g_810f0090;
extern unsigned int g_8115cc70;
extern unsigned int g_8115cd84;
extern unsigned int g_8115d50c;
extern unsigned int g_8115d514;
extern unsigned int g_8115e2d0;
extern int g_8115e2d4;
extern unsigned int g_8115e2d8;
extern char g_8115e2e0;
extern unsigned short g_813b5330;

unsigned int sub_8100d3ed(unsigned int a0, unsigned int a1)
{
    st_8100d3ed_0 *v81;  // r5
    st_8100d3ed_2 *v82;  // r10
    char *v91;  // r1
    unsigned int v92;  // r0
    int v93;  // r3
    void* v94;  // r4
    void* v95;  // r4
    unsigned int v96;  // r3
    unsigned int v97;  // r1
    unsigned int v98;  // r4
    int v99;  // r6
    int v100;  // r6
    st_8100d3ed_1 *v83;  // r9
    int v101;  // r11
    unsigned int v102;  // r8
    unsigned int v84;  // r0
    int v120;  // r0
    unsigned int v85;  // r3
    unsigned int v86;  // r3
    unsigned int v87;  // r6
    int v88;  // r4
    int i;  // r8
    char *v90;  // r2
    unsigned int v0;  // [bp-0x270]
    float v1;  // [bp-0x270]
    unsigned int v2;  // [bp-0x26c]
    char *v3;  // [bp-0x268]
    float v4;  // [bp-0x268]
    unsigned int v5;  // [bp-0x264]
    unsigned int v6;  // [bp-0x260]
    float v7;  // [bp-0x260]
    unsigned int v8;  // [bp-0x25c]
    unsigned int v9;  // [bp-0x258]
    float v10;  // [bp-0x258]
    unsigned int v11;  // [bp-0x254]
    unsigned int v12;  // [bp-0x250]
    unsigned int v13;  // [bp-0x24c]
    int v14;  // [bp-0x248]
    int v15;  // [bp-0x244]
    unsigned int v16;  // [bp-0x240]
    unsigned int v17;  // [bp-0x23c]
    unsigned int v18;  // [bp-0x238]
    unsigned int v19;  // [bp-0x234]
    unsigned int v20;  // [bp-0x230]
    unsigned int v21;  // [bp-0x22c]
    unsigned int v22;  // [bp-0x228]
    unsigned int v23;  // [bp-0x224]
    unsigned int v24;  // [bp-0x220]
    unsigned int v25;  // [bp-0x21c]
    unsigned int v26;  // [bp-0x218]
    unsigned int v27;  // [bp-0x214]
    int v28;  // [bp-0x210]
    unsigned int v29;  // [bp-0x20c]
    unsigned int v30;  // [bp-0x208]
    char *v31;  // [bp-0x1fc]
    int v32;  // [bp-0x1f8]
    st_8100d3ed_0 *v33;  // [bp-0x1f4], Other Possible Types: st_8100d3ed_1 *, int, unsigned int
    unsigned int *v34;  // [bp-0x1f0]
    char *v35;  // [bp-0x1ec], Other Possible Types: unsigned int
    char *v36;  // [bp-0x1e8], Other Possible Types: unsigned int
    unsigned int v37;  // [bp-0x1dc]
    st_8100d3ed_2 *v38;  // [bp-0x1d8], Other Possible Types: unsigned int
    unsigned int v39;  // [bp-0x1d4]
    unsigned int v40;  // [bp-0x1d0]
    unsigned int v41;  // [bp-0x1cc]
    unsigned int v42;  // [bp-0x1c8]
    st_8100d3ed_1 *v43;  // [bp-0x1c4], Other Possible Types: int
    st_8100d3ed_2 *v44;  // [bp-0x1c0], Other Possible Types: int
    unsigned int v45;  // [bp-0x1bc]
    unsigned int v46;  // [bp-0x1b8]
    unsigned int v47;  // [bp-0x1b4]
    int v48;  // [bp-0x1b0]
    unsigned int v49;  // [bp-0x1ac]
    unsigned int v50;  // [bp-0x1a8]
    unsigned int v51;  // [bp-0x1a4]
    unsigned int v52;  // [bp-0x1a0]
    unsigned int v53;  // [bp-0x19c]
    unsigned int v54;  // [bp-0x198]
    unsigned int v55;  // [bp-0x194]
    char v56;  // [bp-0x190], Other Possible Types: unsigned int
    unsigned int v57;  // [bp-0x18c]
    unsigned int v58;  // [bp-0x188]
    unsigned int v59;  // [bp-0x184]
    unsigned int v60;  // [bp-0x180]
    unsigned int v61;  // [bp-0x17c]
    unsigned int v62;  // [bp-0x178]
    unsigned int v63;  // [bp-0x174]
    unsigned int v64;  // [bp-0x170]
    int v65;  // [bp-0x16c], Other Possible Types: unsigned int
    int v66;  // [bp-0x168], Other Possible Types: unsigned int
    unsigned int v67;  // [bp-0x164]
    unsigned int v68;  // [bp-0x160]
    unsigned int v69;  // [bp-0x15c]
    int v70;  // [bp-0x158]
    unsigned int v71;  // [bp-0x154]
    unsigned int v72;  // [bp-0x150]
    unsigned int v74;  // [bp-0x14c]
    unsigned int v75;  // [bp-0x148]
    unsigned int v76;  // [bp-0x144]
    char v77;  // [bp-0xf0], Other Possible Types: int, unsigned int
    unsigned int v78;  // [bp-0xec]
    int v79;  // [bp-0xe8]
    unsigned int v80;  // [bp-0xe4]

    v81 = &g_8115cc70;
    v32 = g_8115d514;
    g_8115d514 = g_8115d514 + 1;
    v34 = 0x813cb1b0;
    if (!g_8115cd84 || (unsigned int)(*(int *)0x813cb1b0 - 1) > 0xffe || *(short *)(2 * *(int *)0x813cb1b0 + 2167419696) != g_8115cd84)
    {
        v82 = 0x8115dd68;
        v83 = &g_810f0068;
        v84 = a0;
        goto LABEL_8100d439;
    }
    else
    {
        v82 = 0x8115dd68;
        if (*0x8115cd18 >= 2400 && 400 > (int)g_8115e2d0)
        {
            v83 = &g_810f0068;
            v84 = 458129845 * *0x8115cd18;
            v85 = *0x8115cd18 / 600;
            if (v85 != g_810f0090)
            {
                g_8115e2d4 = CallReturn;
                g_810f0090 = v85;
                if (*0x8115cd18 <= 5999)
                {
                    v86 = 1;
                }
                else if (g_810f0090 * 3435973837 + 429496729 >= 0x33333333)
                {
                    v86 = 1;
                }
                else if (5 < (int)g_8115e2d8)
                {
                    v86 = 1;
                }
                else
                {
                    g_8115e2d8 = g_8115e2d8 + 1;
                    g_8115d50c = 1;
                    v86 = 1;
                }
            }
            else
            {
                if (7 < g_8115e2d4)
                    goto LABEL_8100d439;
                v86 = g_8115e2d4 + 1;
            }
            v87 = CallReturn;
            g_8115e2d4 = v86;
            g_8115e2d0 = g_8115e2d0 + 1;
            v88 = CallReturn;
            v35 = &v56;
            v56 = CallReturn;
            sub_81038245(34016, &v56);
            v36 = &v72;
            v31 = &v77;
            v33 = &g_8115cc70;
            v83 = &g_810f0068;
            v38 = 0x8115dd68;
            do
            {
                v72 = CallReturn;
                sub_810475d9(v88 + 33984);
                sub_81038245(32873, &v72);
                v87 = (0x1ffe < v72 - 1 ? v87 + sub_810af080(&v31[v87], 200 - v87, &g_810b24e4, v88, v72) : v87 + sub_810af080(&v31[v87], 200 - v87, &g_810b24cc, v88, v72, (&g_813b5330)[4 * v72], (&g_813b5330)[1 + 4 * v72], *(int *)(&(&g_813b5330)[4 * v72] + sub_4)));
                v88 += 1;
            } while (v88 != 3);
            i = CallReturn;
            v81 = v33;
            v82 = v38;
            sub_810475d9(v56);
            v90 = v36;
            v57 = CallReturn;
            v64 = CallReturn;
            v65 = CallReturn;
            memset(v90, CallReturn, UnresolvableCallTarget);
            v66 = CallReturn;
            v67 = CallReturn;
            v68 = CallReturn;
            v69 = CallReturn;
            v70 = CallReturn;
            v71 = CallReturn;
            v58 = CallReturn;
            v59 = CallReturn;
            v60 = CallReturn;
            v61 = CallReturn;
            v62 = CallReturn;
            v63 = CallReturn;
            sub_81038245(32969, &v57, v90);
            sub_81038245(32968, &v58);
            sub_81038245(32971, &v59);
            sub_81038245(32970, &v60);
            sub_81038245(32777, &v61);
            sub_81038245(3107, &v64);
            sub_81038245(2978, &v68);
            sub_81038245(3088, v36);
            sub_81038245(2932, &v62);
            sub_81038245(2930, &v63);
            v55 = v81->field_a8;
            v33 = *v34;
            v35 = *(int *)0x813caf18;
            v49 = sub_81038d81(3042, v81->field_a8, -2126729448, *0x813caf18);
            v39 = v59;
            v37 = v57;
            v40 = v60;
            v41 = v61;
            v38 = v58;
            v42 = v64;
            v43 = v65;
            v44 = v66;
            v45 = v67;
            v50 = sub_81038d81(2929, v43, v44, v42);
            v46 = v62;
            v47 = v63;
            v51 = sub_81038d81(2960);
            v91 = v36;
            v53 = v69;
            v52 = sub_81038d81(3089);
            v36 = v72;
            v54 = v68;
            v48 = v70;
            v92 = sub_81038d81(2884, v91, v48, v54);
            v23 = v74;
            v24 = v75;
            v6 = v37;
            v25 = v76;
            v26 = v54;
            v5 = v49;
            v19 = v47;
            v3 = v31;
            v28 = v48;
            v22 = v36;
            v21 = v52;
            v18 = v46;
            v29 = v71;
            v30 = v92;
            v27 = v53;
            v20 = v51;
            v17 = v50;
            v16 = v45;
            v15 = v44;
            v8 = v38;
            v2 = a1;
            v14 = v43;
            v0 = a0;
            v9 = v39;
            v13 = v42;
            v12 = v41;
            v11 = v40;
            v84 = sub_81001559(&g_810b24ec, v55, v33, v35);
            if (*(int *)&v82->padding_0[1388] == 1)
            {
                v93 = v81->field_118;
                if (v81->field_118 > CallReturn)
                {
                    v94 = 0x8115cda4;
                    do
                    {
                        i += 1;
                        v95 = v94 + 44;
                        v7 = *(float *)((char *)v94 - 8);
                        v10 = *(float *)(v94 - sub_4);
                        v4 = *(float *)((char *)v94 - 12);
                        v1 = *(float *)(v94 - UnresolvableCallTarget);
                        v84 = sub_81001559("[fontdiag]   %s (loc %d) = %.3f %.3f %.3f %.3f\n", v94, *(int *)((char *)v95 - 64), v93);
                        v93 = v81->field_118;
                        v94 = v95;
                    } while (i < v93);
                }
            }
LABEL_8100d439:
            if (v81->field_8a0)
                goto LABEL_8100d803;
        }
        else
        {
            v83 = &g_810f0068;
            v84 = a0;
            if (*(int *)0x8115d510)
            {
LABEL_8100d803:
                v35 = &v56;
                v56 = CallReturn;
                v57 = CallReturn;
                v58 = CallReturn;
                v59 = CallReturn;
                v60 = CallReturn;
                v61 = CallReturn;
                sub_81038245(35725, &v56);
                sub_81038245(32873, &v57);
                v40 = sub_81038d81(2929);
                v41 = sub_81038d81(3042);
                v42 = sub_81038d81(2884);
                sub_81038245(2930, &v58);
                sub_81038245(2932, &v59);
                sub_81038245(32969, &v60);
                sub_81038245(32968, &v61);
                v96 = v57;
                if (v96 - 1 > 0x1ffe)
                {
                    v38 = CallReturn;
                    v39 = CallReturn;
                    v37 = CallReturn;
                }
                else
                {
                    v97 = &(&g_813b5330)[4 * v96];
                    v37 = (&g_813b5330)[4 * v96];
                    v38 = *(short *)(v97 + 2);
                    v39 = *(int *)(v97 + 4);
                }
                v98 = CallReturn;
                v36 = &v72;
                sub_81094ff1(&v72, CallReturn, 96, &v72);
                v68 = CallReturn;
                sub_81038245(34016, &v68);
                v33 = v83;
                v99 = 1;
                v43 = &g_810b24cc;
                v31 = &v77;
                do
                {
                    v100 = v99;
                    v77 = CallReturn;
                    sub_810475d9(v100 + 33984);
                    sub_81038245(32873, v31);
                    v98 = (0x1ffe < (unsigned int)(v77 - 1) ? v98 + sub_810af080(&v36[v98], 96 - v98, &g_810b24e4, v100, v77) : v98 + sub_810af080(&v36[v98], 96 - v98, v43, v100, v77, (&g_813b5330)[4 * v77], (&g_813b5330)[1 + 4 * v77], *(int *)(&(&g_813b5330)[4 * v77] + sub_4)));
                    v99 = 2;
                } while (v100 != 2);
                v101 = CallReturn;
                v102 = CallReturn;
                sub_810475d9(v68);
                v43 = v33;
                v44 = v82;
                v33 = " a%d:%dx%x%s";
                do
                {
                    v63 = CallReturn;
                    v64 = CallReturn;
                    v68 = CallReturn;
                    v62 = CallReturn;
                    sub_81026681(v101, 34338, &v62, CallReturn);
                    if (v62)
                    {
                        sub_81026681(v101, 34339, &v63, v62);
                        sub_81026681(v101, 34341, &v64);
                        sub_81026681(v101, 34922, &v68);
                        v102 += sub_810af080(&v31[v102], 160 - v102, v33, v101, v63, v64, (v68 ? &g_810c25b0 : &g_810afe84));
                    }
                    v101 += 1;
                } while (v101 != UnresolvableCallTarget);
                v64 = CallReturn;
                v65 = CallReturn;
                v66 = CallReturn;
                v67 = CallReturn;
                v83 = v43;
                v82 = v44;
                sub_81038245();
                if (!1)
                    goto LABEL_0x8100da25;
                sub_8100d079();
            }
        }
        if (v83->field_2c && 0xffe >= *v34 - 1 && *(char *)(*v34 + 2167382832))
        {
            v77 = CallReturn;
            v78 = CallReturn;
            v79 = CallReturn;
            v80 = CallReturn;
            v84 = sub_81038245(2978, &v77);
            if (v79 >= 900)
            {
                v82->field_574 = v82->field_574 + 1;
                return 1;
            }
        }
        if (v82->field_578 && *v34 - 1 <= 0xffe)
        {
            v84 = sub_81098fa9(sub_8100d079(*(short *)(2 * *v34 + 2167427888)), &g_8115e2e0);
            if (v84)
                return 1;
        }
        if (v83->field_30 <= v32)
        {
            v120 = v83->field_34;
            return (v32 < v120 ? 1 : v120 <= v32 ? CallReturn : v120);
        }
        return (v32 < v83->field_30 ? CallReturn : v84);
    }
}
