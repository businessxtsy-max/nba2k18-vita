typedef struct st_8104f0e9_2 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned int field_8;
    unsigned short field_c;
} st_8104f0e9_2;

typedef struct st_8104f0e9_3 {
    char padding_0[4];
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
    unsigned int field_10;
    unsigned int field_14;
    unsigned int field_18;
    unsigned short field_1c;
} st_8104f0e9_3;

typedef struct st_8104f0e9_4 {
    char padding_0[778];
    char field_30a;
} st_8104f0e9_4;

typedef struct st_8104f0e9_0 {
    unsigned int field_0;
    char padding_4[2];
    char field_6;
    char field_7;
    char padding_8[792];
    unsigned int field_320;
    char padding_324[4];
    struct st_8104f0e9_1 *field_328;
} st_8104f0e9_0;

typedef struct st_8104f0e9_1 {
    char field_0;
} st_8104f0e9_1;

extern int g_810ba62c;
extern int g_810ba638;
extern void g_810ba6f4;
extern void g_810ba720;
extern void g_810ba74c;
extern void g_810ba774;
extern void g_810ba7a0;
extern unsigned int g_810ba7c4;
extern void g_810ba7ec;
extern void g_810ba848;
extern char g_810f1538;

void sub_8104f0e9(st_8104f0e9_0 *a0)
{
    st_8104f0e9_0 *v3;  // r5
    int v4;  // r0
    unsigned int v13;  // r11
    void* v103;  // r7
    unsigned short v104;  // r3
    unsigned int v105;  // r0
    unsigned int v106;  // r0
    unsigned int v107;  // r0
    int v108;  // r8
    unsigned int v109;  // r10
    char *v111;  // r4
    char *v112;  // r8
    char *v14;  // r0
    char *v113;  // r5
    char *v114;  // r5
    char *v115;  // r5
    char *v116;  // r3
    char *v117;  // r3
    unsigned int i5;  // r4
    unsigned int v120;  // r4
    unsigned int v121;  // r3
    char v122;  // r4
    char *v15;  // r0
    int v123;  // r0
    unsigned int v124;  // r2
    unsigned int *v125;  // r3
    char *v126;  // r8
    char *v127;  // r4
    char *v128;  // r4
    char *v129;  // r4
    char *v130;  // r3
    char *v131;  // r3
    char *v132;  // r3
    char *v16;  // r0
    unsigned int v133;  // cc_dep1
    unsigned int v134;  // r3
    char v135;  // r5
    unsigned int v136;  // r2
    st_8104f0e9_4 *v137;  // r3
    unsigned int *iter;  // r9
    unsigned int v139;  // r2
    unsigned int *iter1;  // r3
    char v141;  // r5
    unsigned int v142;  // r6
    st_8104f0e9_2 *j;  // r0
    unsigned int v143;  // r4
    char *v144;  // r6
    unsigned int v146;  // r4
    unsigned int v18;  // r9
    unsigned int v19;  // r8
    unsigned int v20;  // r0
    unsigned int v21;  // r0
    unsigned int v22;  // r0
    unsigned int v5;  // r1
    int iter2;  // r11
    char *v24;  // r0
    void* k;  // r10
    unsigned int v26;  // r0
    void* v27;  // r8
    void* v28;  // r12
    unsigned int v29;  // r1
    unsigned int v30;  // r2
    unsigned int v31;  // r3
    unsigned int *i0;  // r8
    int v6;  // r4
    unsigned int v33;  // r0
    unsigned int *v34;  // r10
    unsigned int *v35;  // r12
    unsigned int v36;  // r1
    unsigned int v37;  // r2
    unsigned int v38;  // r3
    unsigned int v39;  // r1
    unsigned int v40;  // r0
    void* node;  // r10
    void* n;  // r12
    int v7;  // r3
    unsigned int v43;  // r1
    unsigned int v44;  // r2
    unsigned int v45;  // r3
    unsigned int v46;  // r1
    char v47;  // r3
    unsigned int v48;  // r0
    unsigned int *v49;  // r12
    unsigned int *m;  // r8
    unsigned int v51;  // r1
    unsigned int v52;  // r2
    int v8;  // r7
    unsigned int v53;  // r3
    unsigned int v54;  // r0
    void* v55;  // r7
    void* l;  // r12
    unsigned int v57;  // r1
    unsigned int v58;  // r2
    unsigned int v59;  // r3
    char v60;  // r3
    char *v61;  // r8
    unsigned int v62;  // r0
    unsigned short *v9;  // r0
    st_8104f0e9_3 *v63;  // r12
    unsigned int v64;  // r8
    unsigned int v65;  // r9
    unsigned int v66;  // r0
    char *v67;  // r0
    unsigned int v68;  // r1
    char *v69;  // r10
    unsigned int v70;  // r0
    st_8104f0e9_3 *v71;  // r12
    unsigned int v72;  // r0
    unsigned short *i;  // r0
    void* v73;  // r10
    void* i1;  // r7
    void* v75;  // r12
    unsigned int v76;  // r1
    unsigned int v77;  // r2
    unsigned int v78;  // r3
    unsigned int v79;  // r1
    char v80;  // r3
    unsigned int v81;  // r0
    void* v82;  // r12
    int v11;  // r4
    void* i2;  // r7
    unsigned int v84;  // r1
    unsigned int v85;  // r2
    unsigned int v86;  // r3
    unsigned int v87;  // r1
    unsigned short v88;  // r3
    unsigned int v89;  // r0
    void* v90;  // r7
    void* i4;  // r12
    unsigned int v92;  // r1
    unsigned int v12;  // r0
    unsigned int v93;  // r2
    unsigned int v94;  // r3
    char v95;  // r3
    unsigned int v96;  // r0
    void* v97;  // r12
    void* i3;  // r7
    unsigned int v99;  // r1
    unsigned int v100;  // r2
    unsigned int v101;  // r3
    unsigned int v102;  // r1
    int v0;  // [bp-0x34], Other Possible Types: unsigned int
    unsigned int v1;  // [bp-0x30]
    unsigned int v2;  // [bp-0x2c]

    v3 = a0;
    v4 = sub_81098a41(a0->field_328);
    v5 = v3->field_0;
    v6 = v4;
    v7 = (!*0x819b8b14 ? 8858 : 9093);
    v8 = sub_81048ec1(v6 + 1, v3->field_0, 35633, v7);
    sub_810aefc0(v8, v3->field_328, v6);
    *(char *)(v8 + v6) = (char)CallReturn;
    v9 = sub_81098fa9(v8, "#version");
    if (v9)
        *v9 = 0x2f2f;
    i = sub_81098fa9(v8, &g_810ba62c);
    if (i)
    {
        do
        {
            *i = 0x2f2f;
            i = sub_81098fa9();
        } while (i);
    }
    v11 = sub_81060805(&g_810ba638, v8);
    sub_81057571(v8);
    v12 = sub_81098a41(v11);
    v13 = v12 + (v5 != 35633 ? v7 : !*0x819b8b14 ? 8887 : 9122);
    v14 = sub_81098fa9(v11, "precision ");
    if (v14)
    {
        while (1)
        {
            do
            {
                v15 = v14;
                *v15 = 32;
                v16 = v15 + 1;
                v14 = v16;
            } while (v15[1] != 59);
            *v16 = 32;
            v14 = sub_81098fa9(v16, "precision ");
            if (!v14)
                break;
        }
    }
    j = sub_81098fa9(v11, "gl_FragData[0]");
    if (j)
    {
        do
        {
            j->field_c = 0x2020;
            j->field_0 = 1180658791;
            *(unsigned int *)(j + sub_4) = 1130848626;
            j->field_8 = 1919904879;
            j = sub_81098fa9(j, "gl_FragData[0]", 1919904879);
        } while (j);
    }
    if (v3->field_0 != 35633)
    {
        v18 = sub_81098fa9(v11, "gl_PointCoord");
        v19 = sub_81098fa9(v11, "gl_FrontFacing");
        v0 = (v19 ? 1 : v19);
        v20 = sub_81098fa9(v11, "gl_FragCoord");
        v1 = v20;
        v21 = sub_81098fa9(v11, "gl_FragDepth");
        v2 = v21;
        v22 = sub_81098fa9(v11, "gl_Color");
        iter2 = (!v19 ? CallReturn : 0x22) + (!v20 ? CallReturn : 39) + v13 + (!v21 ? CallReturn : 40) + (!v18 ? CallReturn : 47);
        if (v22)
        {
            iter2 += 36;
            v22 = 1;
        }
        sub_81057571(v3->field_328);
        v24 = sub_81048ec1(iter2);
        v3->field_328 = v24;
        *v24 = (char)CallReturn;
        if (v3->field_0 != 35633)
        {
            if (v19)
            {
                k = "varying in float vgl_Face : FACE;\n";
                v26 = sub_81098a41(v3->field_328);
                v27 = &v3->field_328[v26];
                do
                {
                    v28 = k;
                    v27 += UnresolvableCallTarget;
                    v29 = *(int *)(v28 + sub_4);
                    v30 = (int)v28[8];
                    v31 = (int)v28[12];
                    k += UnresolvableCallTarget;
                    *(int *)(v27 - UnresolvableCallTarget) = *(int *)v28;
                    *(unsigned int *)((char *)v27 - 12) = v29;
                    *(unsigned int *)((char *)v27 - 8) = v30;
                    *(unsigned int *)(v27 - sub_4) = v31;
                } while (k != &g_810ba7a0);
                *(short *)v27 = *(short *)k;
                *(char *)&v27[2] = (char)k[2];
            }
            if (v1)
            {
                i0 = "varying in float4 gl_FragCoord : WPOS;\n";
                v33 = sub_81098a41(v3->field_328);
                v34 = &v3->field_328[v33];
                do
                {
                    v35 = i0;
                    v34 += UnresolvableCallTarget;
                    v36 = *(int *)(v35 + sub_4);
                    v37 = v35[2];
                    v38 = v35[3];
                    i0 += UnresolvableCallTarget;
                    *(unsigned int *)(v34 - UnresolvableCallTarget) = *v35;
                    *(unsigned int *)((char *)v34 - 12) = v36;
                    *(unsigned int *)((char *)v34 - 8) = v37;
                    *(unsigned int *)(v34 - sub_4) = v38;
                } while (i0 != &g_810ba7c4);
                v39 = *(int *)(i0 + sub_4);
                *v34 = *i0;
                *(unsigned int *)(v34 + sub_4) = v39;
            }
            if (!v2)
            {
                if (v18)
                    goto LABEL_8104f601;
LABEL_8104f33b:
                if (v22)
                    goto LABEL_8104f5bb;
            }
            else
            {
                v40 = sub_81098a41(v3->field_328);
                node = &v3->field_328[v40];
                n = "varying out float gl_FragDepth : DEPTH;\n";
                do
                {
                    node += UnresolvableCallTarget;
                    v43 = *(int *)(n + sub_4);
                    v44 = (int)n[8];
                    v45 = (int)n[12];
                    n += UnresolvableCallTarget;
                    *(int *)(node - UnresolvableCallTarget) = *(int *)n;
                    *(unsigned int *)((char *)node - 12) = v43;
                    *(unsigned int *)((char *)node - 8) = v44;
                    *(unsigned int *)(node - sub_4) = v45;
                } while (n != &g_810ba7ec);
                v46 = *(int *)(n + sub_4);
                v47 = (char)n[8];
                *(int *)node = *(int *)n;
                *(unsigned int *)(node + sub_4) = v46;
                *(char *)&node[8] = v47;
                if (!v18)
                    goto LABEL_8104f33b;
LABEL_8104f601:
                v48 = sub_81098a41(v3->field_328);
                v49 = &v3->field_328[v48];
                m = "varying in float2 gl_PointCoord : SPRITECOORD;\n";
                do
                {
                    v49 += UnresolvableCallTarget;
                    v51 = *(int *)(m + sub_4);
                    v52 = m[2];
                    v53 = m[3];
                    m += UnresolvableCallTarget;
                    *(unsigned int *)(v49 - UnresolvableCallTarget) = *m;
                    *(unsigned int *)((char *)v49 - 12) = v51;
                    *(unsigned int *)((char *)v49 - 8) = v52;
                    *(unsigned int *)(v49 - sub_4) = v53;
                } while (m != "varying in float4 gl_Color : COLOR;\n");
                if (v22)
                {
LABEL_8104f5bb:
                    v54 = sub_81098a41(v3->field_328);
                    v55 = &v3->field_328[v54];
                    l = "varying in float4 gl_Color : COLOR;\n";
                    do
                    {
                        v55 += UnresolvableCallTarget;
                        v57 = *(int *)(l + sub_4);
                        v58 = (int)l[8];
                        v59 = (int)l[12];
                        l += UnresolvableCallTarget;
                        *(int *)(v55 - UnresolvableCallTarget) = *(int *)l;
                        *(unsigned int *)((char *)v55 - 12) = v57;
                        *(unsigned int *)((char *)v55 - 8) = v58;
                        *(unsigned int *)(v55 - sub_4) = v59;
                    } while (l != &g_810ba848);
                    v60 = *(char *)(l + sub_4);
                    *(int *)v55 = *(int *)l;
                    *(char *)(v55 + sub_4) = v60;
                }
            }
        }
        else
        {
            v61 = v3->field_328;
            v62 = sub_81098a41(v61);
            v63 = &v61[v62];
            *(unsigned int *)&v61[v62] = 1717920803;
            *(unsigned int *)(v63 + sub_4) = 543518313;
            v63->field_8 = 1598834518;
            v63->field_c = 1449087817;
            *(unsigned int *)(v63 + UnresolvableCallTarget) = 1163153989;
            *(unsigned int *)(v63 + UnresolvableJumpTarget) = 1213423448;
            *(unsigned int *)(v63 + UnresolvableCallTarget) = 1380271169;
            v63->field_1c = 10;
        }
    }
    else
    {
        v0 = sub_81098fa9(v11, "gl_PointSize");
        v64 = sub_81098fa9(v11, "gl_InstanceID");
        v65 = sub_81098fa9(v11, "gl_VertexID");
        v66 = sub_81098fa9(v11, "gl_FrontColor");
        iter2 = v13 + (!v0 ? CallReturn : 40);
        if (v64)
        {
            iter2 += 41;
            v64 = 1;
        }
        if (v65)
        {
            iter2 += 36;
            v65 = 1;
        }
        if (!v66)
        {
            v1 = CallReturn;
        }
        else
        {
            iter2 += 42;
            v1 = 1;
        }
        sub_81057571(v3->field_328);
        v67 = sub_81048ec1(iter2);
        v3->field_328 = v67;
        *v67 = (char)CallReturn;
        v68 = v3->field_0;
        v0 = CallReturn;
        if (v68 == 35633)
        {
            v69 = v3->field_328;
            v70 = sub_81098a41(v69);
            v71 = &v69[v70];
            *(unsigned int *)&v69[v70] = 1717920803;
            *(unsigned int *)(v71 + sub_4) = 543518313;
            v71->field_8 = 1598834518;
            v71->field_c = 1449087817;
            *(unsigned int *)(v71 + UnresolvableCallTarget) = 1163153989;
            *(unsigned int *)(v71 + UnresolvableJumpTarget) = 1213423448;
            v71->field_1c = 10;
            *(unsigned int *)(v71 + UnresolvableCallTarget) = 1380271169;
            if (v0)
            {
                v72 = sub_81098a41(v3->field_328);
                v73 = &v3->field_328[v72];
                i1 = "varying out float gl_PointSize : PSIZE;\n";
                do
                {
                    v75 = i1;
                    v73 += UnresolvableCallTarget;
                    v76 = *(int *)(v75 + sub_4);
                    v77 = (int)v75[8];
                    v78 = (int)v75[12];
                    i1 += UnresolvableCallTarget;
                    *(int *)(v73 - UnresolvableCallTarget) = *(int *)v75;
                    *(unsigned int *)((char *)v73 - 12) = v76;
                    *(unsigned int *)((char *)v73 - 8) = v77;
                    *(unsigned int *)(v73 - sub_4) = v78;
                } while (i1 != &g_810ba6f4);
                v79 = *(int *)((i1 & 0xfffffffc) + 4);
                v80 = (char)i1[8];
                *(int *)v73 = *(int *)(i1 & 0xfffffffc);
                *(unsigned int *)(v73 + sub_4) = v79;
                *(char *)&v73[8] = v80;
            }
            if (v64)
            {
                v81 = sub_81098a41(v3->field_328);
                v82 = &v3->field_328[v81];
                i2 = "varying in int gl_InstanceID : INSTANCE;\n";
                do
                {
                    v82 += UnresolvableCallTarget;
                    v84 = *(int *)(i2 + sub_4);
                    v85 = (int)i2[8];
                    v86 = (int)i2[12];
                    i2 += UnresolvableCallTarget;
                    *(int *)(v82 - UnresolvableCallTarget) = *(int *)i2;
                    *(unsigned int *)((char *)v82 - 12) = v84;
                    *(unsigned int *)((char *)v82 - 8) = v85;
                    *(unsigned int *)(v82 - sub_4) = v86;
                } while (i2 != &g_810ba720);
                v87 = *(int *)((i2 & 0xfffffffc) + 4);
                v88 = (short)i2[8];
                *(int *)v82 = *(int *)(i2 & 0xfffffffc);
                *(unsigned int *)(v82 + sub_4) = v87;
                *(unsigned short *)&v82[8] = v88;
            }
            v0 = CallReturn;
            if (v65)
            {
                v89 = sub_81098a41(v3->field_328);
                v90 = &v3->field_328[v89];
                i4 = "varying in int gl_VertexID : INDEX;\n";
                do
                {
                    v90 += UnresolvableCallTarget;
                    v92 = *(int *)(i4 + sub_4);
                    v93 = (int)i4[8];
                    v94 = (int)i4[12];
                    i4 += UnresolvableCallTarget;
                    *(int *)(v90 - UnresolvableCallTarget) = *(int *)i4;
                    *(unsigned int *)((char *)v90 - 12) = v92;
                    *(unsigned int *)((char *)v90 - 8) = v93;
                    *(unsigned int *)(v90 - sub_4) = v94;
                } while (i4 != &g_810ba74c);
                v95 = *(char *)(i4 + sub_4);
                *(int *)v90 = *(int *)i4;
                *(char *)(v90 + sub_4) = v95;
            }
            if (v1)
            {
                v96 = sub_81098a41(v3->field_328);
                v97 = &v3->field_328[v96];
                i3 = "varying out float4 gl_FrontColor : COLOR;\n";
                do
                {
                    v97 += UnresolvableCallTarget;
                    v99 = *(int *)(i3 + sub_4);
                    v100 = (int)i3[8];
                    v101 = (int)i3[12];
                    i3 += UnresolvableCallTarget;
                    *(int *)(v97 - UnresolvableCallTarget) = *(int *)i3;
                    *(unsigned int *)((char *)v97 - 12) = v99;
                    *(unsigned int *)((char *)v97 - 8) = v100;
                    *(unsigned int *)(v97 - sub_4) = v101;
                } while (i3 != &g_810ba774);
                v102 = *(int *)((i3 & 0xfffffffc) + 4);
                v103 = i3 + 8;
                v104 = *(short *)v103;
                *(int *)v97 = *(int *)(i3 & 0xfffffffc);
                *(unsigned int *)(v97 + sub_4) = v102;
                *(unsigned short *)&v97[8] = v104;
                *(char *)&v97[10] = (char)v103[2];
            }
        }
    }
    v105 = sub_81098a41(v3->field_328);
    sub_81094c19(&v3->field_328[v105], "#define GL_ES 1\n#define VITAGL\n#define GLFixedToFloat(fx) (float(bit_cast<short2>(fx).y + (bit_cast<unsigned short2>(fx).x * (1.0f / 65536.0f))))\ninline float vglUnpack(float v) {\n\tint bits = bit_cast<int>(v);\n\tint exponent = (bits >> 23) & 0xFF;\n\tif ((exponent == 0) || (exponent == 255))\n\t\treturn GLFixedToFloat(v);\n\treturn v;\n}\ninline float2 vglUnpack(float2 v) {\n\treturn float2(vglUnpack(v.x), vglUnpack(v.y));\n}\ninline float3 vglUnpack(float3 v) {\n\t\treturn float3(vglUnpack(v.x), vglUnpack(v.y), vglUnpack(v.z));\n}\ninline float4 vglUnpack(float4 v) {\n\t\treturn float4(vglUnpack(v.x), vglUnpack(v.y), vglUnpack(v.z), vglUnpack(v.w));\n}\ninline float4x4 vglMul(float4x4 M1, float4x4 M2) { return mul(M2, M1); }\ninline float3x3 vglMul(float3x3 M1, float3x3 M2) { return mul(M2, M1); }\ninline float2x2 vglMul(float2x2 M1, float2x2 M2) { return mul(M2, M1); }\ninline float4x4 vglMul(float4x4 M, float v) { return v * M; }\ninline float3x3 vglMul(float3x3 M, float v) { return v * M; }\ninline float2x2 vglMul(float2x2 M, float v) { return v * M; }\ninline float4x4 vglMul(float v, float4x4 M) { return M * v; }\ninline float3x3 vglMul(float v, float3x3 M) { return M * v; }\ninline float2x2 vglMul(float v, float2x2 M) { return M * v; }\ninline float4 vglMul(float4x4 M, float4 v) { return mul(v, M); }\ninline float3 vglMul(float3x3 M, float3 v) { return mul(v, M); }\ninline float2 vglMul(float2x2 M, float2 v) { return mul(v, M); }\ninline float4 vglMul(float4 v, float4x4 M) { return mul(M, v); }\ninline float3 vglMul(float3 v, float3x3 M) { return mul(M, v); }\ninline float2 vglMul(float2 v, float2x2 M) { return mul(M, v); }\ninline float4 vglMul(float v1, float4 v2) { return v1 * v2; }\ninline float3 vglMul(float v1, float3 v2) { return v1 * v2; }\ninline float2 vglMul(float v1, float2 v2) { return v1 * v2; }\ninline float vglMul(float v1, float v2) { return v1 * v2; }\ninline float4 vglMul(float4 v1, float4 v2) { return v1 * v2; }\ninline float3 vglMul(float3 v1, float3 v2) { return v1 * v2; }\ninline float2 vglMul(float2 v1, float2 v2) { return v1 * v2; }\ninline float4 vglMul(float4 v1, float v2) { return v1 * v2; }\ninline float3 vglMul(float3 v1, float v2) { return v1 * v2; }\ninline float2 vglMul(float2 v1, float v2) { return v1 * v2; }\ninline int4 vglMul(int4 v1, int4 v2) { return v1 * v2; }\ninline int3 vglMul(int3 v1, int3 v2) { return v1 * v2; }\ninline int2 vglMul(int2 v1, int2 v2) { return v1 * v2; }\ninline int4 vglMul(int v1, int4 v2) { return v1 * v2; }\ninline int3 vglMul(int v1, int3 v2) { return v1 * v2; }\ninline int2 vglMul(int v1, int2 v2) { return v1 * v2; }\ninline int vglMul(int v1, int v2) { return v1 * v2; }\ninline int4 vglMul(int4 v1, int v2) { return v1 * v2; }\ninline int3 vglMul(int3 v1, int v2) { return v1 * v2; }\ninline int2 vglMul(int2 v1, int v2) { return v1 * v2; }\ninline int greaterThanEqual(int a, int b) { return (a >= b ? 1 : 0); }\ninline int2 greaterThanEqual(int2 a, int2 b) { return int2(a.x >= b.x ? 1 : 0, a.y >= b.y ? 1 : 0); }\ninline int3 greaterThanEqual(int3 a, int3 b) { return int3(a.x >= b.x ? 1 : 0, a.y >= b.y ? 1 : 0, a.z >= b.z ? 1 : 0); }\ninline int4 greaterThanEqual(int4 a, int4 b) { return int4(a.x >= b.x ? 1 : 0, a.y >= b.y ? 1 : 0, a.z >= b.z ? 1 : 0, a.w >= b.w ? 1 : 0); }\ninline int greaterThanEqual(float a, float b) { return (a >= b ? 1 : 0); }\ninline int2 greaterThanEqual(float2 a, float2 b) { return int2(a.x >= b.x ? 1 : 0, a.y >= b.y ? 1 : 0); }\ninline int3 greaterThanEqual(float3 a, float3 b) { return int3(a.x >= b.x ? 1 : 0, a.y >= b.y ? 1 : 0, a.z >= b.z ? 1 : 0); }\ninline int4 greaterThanEqual(float4 a, float4 b) { return int4(a.x >= b.x ? 1 : 0, a.y >= b.y ? 1 : 0, a.z >= b.z ? 1 : 0, a.w >= b.w ? 1 : 0); }\ninline int greaterThan(int a, int b) { return (a >= b ? 1 : 0); }\ninline int2 greaterThan(int2 a, int2 b) { return int2(a.x > b.x ? 1 : 0, a.y > b.y ? 1 : 0); }\ninline int3 greaterThan(int3 a, int3 b) { return int3(a.x > b.x ? 1 : 0, a.y > b.y ? 1 : 0, a.z > b.z ? 1 : 0); }\ninline int4 greaterThan(int4 a, int4 b) { return int4(a.x > b.x ? 1 : 0, a.y > b.y ? 1 : 0, a.z > b.z ? 1 : 0, a.w > b.w ? 1 : 0); }\ninline int greaterThan(float a, float b) { return (a > b ? 1 : 0); }\ninline int2 greaterThan(float2 a, float2 b) { return int2(a.x > b.x ? 1 : 0, a.y > b.y ? 1 : 0); }\ninline int3 greaterThan(float3 a, float3 b) { return int3(a.x > b.x ? 1 : 0, a.y > b.y ? 1 : 0, a.z > b.z ? 1 : 0); }\ninline int4 greaterThan(float4 a, float4 b) { return int4(a.x > b.x ? 1 : 0, a.y > b.y ? 1 : 0, a.z > b.z ? 1 : 0, a.w > b.w ? 1 : 0); }\n#define lessThan(x, y) greaterThanEqual(y, x)\n#define lessThanEqual(x, y) greaterThan(y, x)\ninline int equal(int a, int b) { return (a == b ? 1 : 0); }\ninline int2 equal(int2 a, int2 b) { return int2(a.x == b.x ? 1 : 0, a.y == b.y ? 1 : 0); }\ninline int3 equal(int3 a, int3 b) { return int3(a.x == b.x ? 1 : 0, a.y == b.y ? 1 : 0, a.z == b.z ? 1 : 0); }\ninline int4 equal(int4 a, int4 b) { return int4(a.x == b.x ? 1 : 0, a.y == b.y ? 1 : 0, a.z == b.z ? 1 : 0, a.w == b.w ? 1 : 0); }\ninline int equal(float a, float b) { return (a == b ? 1 : 0); }\ninline int2 equal(float2 a, float2 b) { return int2(a.x == b.x ? 1 : 0, a.y == b.y ? 1 : 0); }\ninline int3 equal(float3 a, float3 b) { return int3(a.x == b.x ? 1 : 0, a.y == b.y ? 1 : 0, a.z == b.z ? 1 : 0); }\ninline int4 equal(float4 a, float4 b) { return int4(a.x == b.x ? 1 : 0, a.y == b.y ? 1 : 0, a.z == b.z ? 1 : 0, a.w == b.w ? 1 : 0); }\ninline int notEqual(int a, int b) { return (a != b ? 1 : 0); }\ninline int2 notEqual(int2 a, int2 b) { return int2(a.x != b.x ? 1 : 0, a.y != b.y ? 1 : 0); }\ninline int3 notEqual(int3 a, int3 b) { return int3(a.x != b.x ? 1 : 0, a.y != b.y ? 1 : 0, a.z != b.z ? 1 : 0); }\ninline int4 notEqual(int4 a, int4 b) { return int4(a.x != b.x ? 1 : 0, a.y != b.y ? 1 : 0, a.z != b.z ? 1 : 0, a.w != b.w ? 1 : 0); }\ninline int notEqual(float a, float b) { return (a != b ? 1 : 0); }\ninline int2 notEqual(float2 a, float2 b) { return int2(a.x != b.x ? 1 : 0, a.y != b.y ? 1 : 0); }\ninline int3 notEqual(float3 a, float3 b) { return int3(a.x != b.x ? 1 : 0, a.y != b.y ? 1 : 0, a.z != b.z ? 1 : 0); }\ninline int4 notEqual(float4 a, float4 b) { return int4(a.x != b.x ? 1 : 0, a.y != b.y ? 1 : 0, a.z != b.z ? 1 : 0, a.w != b.w ? 1 : 0); }\ninline float4 texture2DProj(sampler2D s, float3 c) { return tex2Dproj(s, c); }\ninline float4 texture2DProj(sampler2D s, float4 c) { return tex2Dproj(s, c.xyw); }\ninline float4 texture2DProj(sampler2D s, float4 c, float b) { return tex2Dbias(s, float4(c.xy / c.w, 1, b)); }\ninline float4 texture2DProj(sampler2D s, float3 c, float b) { return tex2Dbias(s, float4(c.xy / c.z, 1, b)); }\n#define inversesqrt rsqrt\n#define samplerCube samplerCUBE\ninline float4 glslTexture2D(sampler2D x, float2 s) { return tex2D(x,s); }\ninline float4 glslTexture2D(sampler2D x, float3 s) { return tex2D(x,s); }\ninline float4 glslTexture2D(sampler2D x, float2 s, float b) { return tex2Dbias(x,float4(s,1,b)); }\ninline float4 textureCube(samplerCUBE x, float3 s) { return texCUBE(x,s); }\ninline float4 textureCube(samplerCUBE x, float4 s) { return texCUBE(x,s); }\ninline float4 textureCube(samplerCUBE x, float3 s, float b) { return texCUBEbias(x,float4(s,b)); }\ninline float4 texture2DLod(sampler2D x, float2 coord, float lod) { return tex2Dlod(x, float4(coord, 0.0f, lod)); }\n#define dFdx(a) ddx(a)\n#define dFdy(a) ddy(a)\n#define s x\n#define t y\n#define st xy\n#define ts yx\n#define ss xx\n#define tt yy\n#define texture2D glslTexture2D\n#define lowp\n#define mediump\n#define highp\n#define vec2 float2\n#define vec3 float3\n#define vec4 float4\n#define mix(a,b,c) lerp(a,b,c)\ninline float vgl_atan(float x, float y) { return atan2(x, y); }\ninline float2 vgl_atan(float2 x, float2 y) { return atan2(x, y); }\ninline float3 vgl_atan(float3 x, float3 y) { return atan2(x, y); }\ninline float4 vgl_atan(float4 x, float4 y) { return atan2(x, y); }\ninline float vgl_atan(float x) { return atan(x); }\ninline float2 vgl_atan(float2 x) { return atan(x); }\ninline float3 vgl_atan(float3 x) { return atan(x); }\ninline float4 vgl_atan(float4 x) { return atan(x); }\n#define atan vgl_atan\n#define ivec2 int2\n#define ivec3 int3\n#define ivec4 int4\n#define bvec2 bool2\n#define bvec3 bool3\n#define bvec4 bool4\n#define fract(x) frac(x)\n#define mod(x,y) fmod(x,y)\n#define mat2 float2x2\n#define mat3 float3x3\n#define mat4 float4x4\n#define matrix _matrix\n#define Matrix _Matrix\n#define sampler _sampler\n#define vgl varying\n#define POUT(x, y) \\\n\tvarying out x : CLP##y\n#define FOUT(x, y) \\\n\tvarying out x : FOGC\n#define COUT(x, y) \\\n\tvarying out x : COLOR##y\n#define VOUT(x, y) \\\n\tvarying out x : TEXCOORD##y\n#define FIN(x, y) \\\n\tvarying in x : FOGC\n#define CIN(x, y) \\\n\tvarying in x : COLOR##y\n#define VIN(x, y) \\\n\tvarying in x : TEXCOORD##y\n#ifdef VGL_IS_VERTEX_SHADER\nvarying out float4 gl_Position : POSITION;\n#else\nvarying out float4 gl_FragColor : COLOR;\n#endif\n", 8858);
    if (*0x819b8b14)
    {
        v106 = sub_81098a41(v3->field_328);
        sub_81094c19(&v3->field_328[v106], "#define float half\n#define float2 half2\n#define float3 half3\n#define float4 half4\n#define float2x2 half2x2\n#define float3x3 half3x3\n#define float4x4 half4x4\n#define int short\n#define int2 short2\n#define int3 short3\n#define int4 short4\n", 236);
    }
    v107 = sub_81098a41(v3->field_328);
    v108 = &v3->field_328[v107];
    v109 = v107;
    sub_8105ad11(sub_81097621(v108, v11));
    if (!*(int *)0x810f153c)
    {
        sub_8104d3a1(v108, v3->field_0, v0);
        if (CallReturn >= *0x819b8b0c && *(int *)0x810f153c != 1)
            goto LABEL_8104f507;
    }
    else if (*(int *)0x810f153c == 1)
    {
        sub_8104e129(v108, v3->field_0, v0);
    }
    else if (CallReturn >= *0x819b8b0c)
    {
        goto LABEL_8104f507;
    }
    v111 = v3->field_328;
    v112 = sub_81097269(v111, 11);
    if (v112)
    {
        v0 = iter2;
        do
        {
            v113 = v112;
            v114 = v113;
            if (*v112 != 44)
            {
                do
                {
                    v115 = v113;
                    v114 = v115 - 1;
                    v113 = v114;
                } while (*(v115 - 1) != 44);
            }
            v116 = v114;
            do
            {
                v117 = v116;
                i5 = *(v117 - 1);
                v120 = (i5 == (i5 != 32 ? 9 : 32) ? CallReturn : 1);
                v116 = v117 - 1;
            } while (i5 != (i5 != 32 ? 9 : 32));
            *v114 = v120;
            if (*(int *)0x810f153c != 1)
            {
                v121 = *0x819b8b00;
                if (!*0x819b8b00)
                {
                    v122 = 48;
                    v123 = -0x7e647800;
                }
                else if (!*0x819b8b01)
                {
                    v123 = -2120513472;
                    v122 = 49;
                    v121 = 1;
                }
                else if (!*0x819b8b02)
                {
                    v123 = -2120513408;
                    v122 = 50;
                    v121 = 2;
                }
                else if (!*0x819b8b03)
                {
                    v123 = -2120513344;
                    v122 = 0x33;
                    v121 = 3;
                }
                else if (!*0x819b8b04)
                {
                    v123 = -0x7e647700;
                    v122 = 52;
                    v121 = sub_4;
                }
                else if (!*0x819b8b05)
                {
                    v123 = -2120513216;
                    v122 = 53;
                    v121 = 5;
                }
                else if (!*0x819b8b06)
                {
                    v123 = -2120513152;
                    v122 = 54;
                    v121 = 6;
                }
                else if (!*0x819b8b07)
                {
                    v123 = -2120513088;
                    v122 = 55;
                    v121 = 7;
                }
                else if (!*0x819b8b08)
                {
                    v123 = -0x7e647600;
                    v122 = 56;
                    v121 = 8;
                }
                else if (*0x819b8b09)
                {
                    v122 = 47;
                    continue;
                }
                else
                {
                    v123 = -2120512960;
                    v122 = 57;
                    v121 = 9;
                }
                *(char *)(v121 + 0x819b8b00) = 1;
                sub_81097621(v123);
                continue;
            }
            else
            {
                if (*0x819b8b0c > CallReturn)
                {
LABEL_8104f6f3:
                    v124 = CallReturn;
                    v125 = 0x819b8b18;
                    do
                    {
                        v124 += 1;
                        if (v125[18] == 1 && v125[16] == v120 && v125[0x11] == *(int *)0x819b8b10)
                        {
                            v120 += 1;
                            if (v120 == 10)
                            {
                                v122 = 47;
                                goto LABEL_8104f463;
                            }
                            goto LABEL_8104f6f3;
                        }
                        v125 += 19;
                    } while (v124 != *(int *)0x819b8b0c);
                }
                v122 = (char)v120 + 48;
                sub_810287a1(v117, v120, 1);
            }
LABEL_8104f463:
        } while ((*v114 = 44, *v112 = v122, v112 = sub_81097269(v112, 11), v112));
        iter2 = v0;
        v111 = v3->field_328;
    }
    v126 = sub_81097269(v111, 12);
    if (v126)
    {
        v0 = iter2;
        do
        {
            v127 = v126;
            v128 = v127;
            if (*v126 != 44)
            {
                do
                {
                    v129 = v127;
                    v128 = v129 - 1;
                    v127 = v128;
                } while (*(v129 - 1) != 44);
            }
            v130 = v128;
            while (1)
            {
                v131 = v130;
                lr = *(v131 - 1);
                v132 = v131 - 1;
                if (lr != 32)
                {
                    v133 = lr;
                    if (v133 == 9)
                        goto LABEL_8104f4c1;
                    goto LABEL_8104f4c0;
                }
                else
                {
                    v133 = 32;
                    if (1)
                    {
LABEL_8104f4c0:
                        goto LABEL_8104f4c5;
                        goto LABEL_8104f4c4;
                    }
                    else
                    {
LABEL_8104f4c1:
                        if (CallReturn)
                        {
LABEL_8104f4c4:
                            v130 = v132;
                            if (v133 == 9)
                                break;
                        }
                        else
                        {
LABEL_8104f4c5:
                            v130 = v132;
                            if (v133 == 9)
                                break;
                        }
                    }
                }
            }
            lr = CallReturn;
            *v128 = (char)CallReturn;
            if (*(int *)0x810f153c != 1)
            {
                v134 = *0x819b8b0a;
                if (!*0x819b8b0a)
                {
                    v135 = 48;
                    v136 = 640;
                }
                else if (*0x819b8b0b)
                {
                    v135 = 47;
                    goto LABEL_8104f4eb;
                }
                else
                {
                    v135 = 49;
                    v136 = 704;
                    v134 = 1;
                }
                v137 = v134 + 0x819b8800;
                v137->field_30a = 1;
                sub_81097621(0x819b8800 + v136, v131, 1, v137);
                goto LABEL_8104f4eb;
            }
            if (*0x819b8b0c > CallReturn)
            {
                iter = 0x819b8b18;
                while (1)
                {
                    lr = lr + 1;
                    if (iter[18] == 2 && (v139 = iter[16], !iter[16] && *(int *)0x819b8b10 == iter[0x11]))
                        break;
                    iter += 19;
                    if (*(int *)0x819b8b0c == lr)
                    {
                        v141 = (char)CallReturn;
                        goto LABEL_8104f7a9;
                    }
                }
                iter1 = 0x819b8b18;
                while (1)
                {
                    v139 += 1;
                    if (iter1[18] != 2 || iter1[16] != 1)
                    {
                        iter1 += 19;
                        if (*(int *)0x819b8b0c != v139)
                            continue;
                        goto LABEL_8104f7a1;
                    }
                    else
                    {
                        if (iter1[0x11] == *(int *)0x819b8b10)
                        {
                            v135 = 47;
                            goto LABEL_8104f4eb;
                        }
                        iter1 += 19;
                        if (*(int *)0x819b8b0c == v139)
                        {
LABEL_8104f7a1:
                            v141 = 1;
                            goto LABEL_8104f7a9;
                        }
                    }
                }
            }
            else
            {
                v141 = (char)CallReturn;
LABEL_8104f7a9:
                v135 = v141 + 48;
                sub_810287a1();
            }
LABEL_8104f4eb:
            *v128 = 44;
            *v126 = v135;
            v126 = sub_81097269(v126, 12);
        } while (v126);
        iter2 = v0;
    }
LABEL_8104f507:
    v142 = sub_81048ec1(iter2 + 0x100000);
    sub_8104ee21(v3->field_328, v142, v109);
    sub_81057571(v3->field_328);
    v143 = sub_81048ec1(sub_81098a41(v142) + 0x100000);
    sub_8104e801(v142, v143, v109);
    sub_81057571(v142);
    v144 = sub_81048ec1(sub_81098a41(v143) + 1);
    sub_810aefc0(v144, v143, sub_81098a41(v143) + 1);
    sub_81057571(v143);
    v3->field_328 = v144;
    sub_810aefc0(&v3->field_7, -0x7e647800, 780);
    if (!*(int *)0x810f153c)
    {
        v146 = g_810f1538;
        g_810f1538 = (!v146 ? 1 : CallReturn);
        if (!v146)
        {
            sub_810aefe0(-0x7e647500, v146, 10);
            sub_810aefe0(-2120512758, v146, 2);
        }
    }
    v3->field_320 = sub_81098a41(v3->field_328);
    v3->field_6 = (char)CallReturn;
    return;
}
