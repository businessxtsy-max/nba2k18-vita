typedef struct st_8105ae5d_1 {
    int field_0;
    unsigned int field_4;
    char field_8[4];
    unsigned short field_c;
    char field_e;
    char field_f;
} st_8105ae5d_1;

typedef struct st_8105b829_1 {
    struct st_8105b829_1 *field_0;
    char padding_4[4];
    struct st_8105b829_0 *field_8;
    struct st_8105b829_2 *field_c;
    struct st_8105b829_0 *field_10;
} st_8105b829_1;

typedef struct st_8105b829_0 {
    struct st_8105b829_0 *field_0;
} st_8105b829_0;

typedef struct st_8105b829_3 {
    char padding_0[8];
    struct st_8105b829_3 *field_8;
    unsigned int field_c;
    struct st_8105b829_3 *field_10;
    struct st_8105b829_0 *field_14;
    char field_18;
    char padding_19[15];
    unsigned int field_28;
    unsigned int field_2c;
    char field_30;
} st_8105b829_3;

typedef struct st_8105b829_4 {
    char padding_0[92];
    struct st_8105b829_3 *field_5c;
    struct st_8105b829_3 *field_60;
    struct st_8105b829_3 *field_64;
    unsigned int field_68;
} st_8105b829_4;

typedef struct st_8105b829_2 {
    char field_0;
} st_8105b829_2;

typedef struct st_8105ae5d_0 {
    unsigned int field_0;
    int field_4;
    int field_8;
} st_8105ae5d_0;

typedef struct ustruct_1 {
    void* field_0;
    unsigned int field_4;
    char field_8[4];
} ustruct_1;

extern int g_810b58e8;
extern char g_810bce74;
extern int g_810c1af8;
extern int g_810db3e0;
extern unsigned int g_819ba518;
extern unsigned int g_819ba580;

void sub_8105b829(st_8105b829_1 *a0, int a1, int a2)
{
    st_8105b829_1 *i;  // r4
    st_8105b829_1 *v33;  // r7
    st_8105b829_3 *v42;  // r6
    st_8105b829_0 **v43;  // r10
    st_8105b829_0 **v44;  // r7
    st_8105b829_3 *v45;  // r9
    st_8105b829_0 **v46;  // r4
    int v47;  // r0
    st_8105b829_0 **v48;  // r8
    st_8105b829_0 **v49;  // r5
    int v50;  // r0
    st_8105b829_3 *v51;  // r9
    st_8105b829_1 *v34;  // r5
    int v52;  // r0
    st_8105b829_0 **v53;  // r5
    int v54;  // r0
    st_8105b829_3 *v55;  // r0
    st_8105b829_3 *v56;  // r3
    st_8105b829_3 *v57;  // r10
    st_8105b829_0 **v58;  // r8
    st_8105b829_3 *v59;  // r6
    st_8105b829_0 **v60;  // r5
    st_8105b829_0 **v61;  // r2
    st_8105b829_0 **v35;  // r2
    unsigned int v62;  // r0
    unsigned int v63;  // r3
    int v64;  // r0
    st_8105b829_3 *v65;  // r0
    st_8105b829_0 **v66;  // r6
    st_8105b829_3 *v67;  // r5
    unsigned int v68;  // r0
    st_8105b829_3 *v69;  // r0
    st_8105b829_0 **v70;  // r6
    int v71;  // r0
    st_8105b829_1 *v36;  // r5
    unsigned int v72;  // r0
    st_8105b829_0 **v73;  // r6
    st_8105b829_3 *v74;  // r9
    unsigned int v75;  // r0
    unsigned int v76;  // r0
    unsigned int v77;  // r0
    st_8105b829_2 *v78;  // r5
    unsigned int v79;  // r2
    st_8105b829_0 **v80;  // r0
    st_8105b829_0 **v81;  // r3
    st_8105b829_0 **v37;  // r0
    st_8105b829_0 **v82;  // r3
    st_8105b829_1 *v83;  // r5
    st_8105b829_0 **j;  // r3
    unsigned int v85;  // r2
    st_8105b829_0 **v86;  // r0
    st_8105b829_0 **v87;  // r3
    st_8105b829_0 **v88;  // r3
    st_8105b829_1 *v89;  // r3
    st_8105b829_1 *v90;  // r9
    st_8105b829_0 **v91;  // r0
    unsigned int v38;  // r2
    st_8105b829_0 **v92;  // r3
    unsigned int v93;  // r2
    st_8105b829_0 **v94;  // r0
    st_8105b829_0 **v95;  // r3
    st_8105b829_0 **v96;  // r3
    st_8105b829_0 **v97;  // r3
    st_8105b829_1 *v98;  // r5
    unsigned int v99;  // r0
    st_8105b829_2 *v100;  // r8
    unsigned int v101;  // r2
    st_8105b829_0 **v39;  // r3
    st_8105b829_0 **v102;  // r0
    st_8105b829_0 **v103;  // r3
    st_8105b829_0 **v104;  // r3
    ustruct_1 *v105;  // r0
    ustruct_1 *v106;  // r0
    st_8105b829_0 **v40;  // r3
    st_8105b829_1 *v41;  // r3
    st_8105b829_2 **v0;  // [bp-0xe8]
    st_8105b829_2 *v1;  // [bp-0xe4], Other Possible Types: st_8105b829_0 **
    st_8105b829_4 *v2;  // [bp-0xe0]
    int v3;  // [bp-0xdc]
    st_8105b829_1 *v4;  // [bp-0xd8]
    st_8105b829_0 **v5;  // [bp-0xd4], Other Possible Types: st_8105b829_3 *
    st_8105b829_3 *v6;  // [bp-0xcc]
    st_8105b829_0 **v7;  // [bp-0xc8]
    st_8105b829_3 *v8;  // [bp-0xc4]
    st_8105b829_0 **v9;  // [bp-0xbc]
    st_8105b829_0 **v10;  // [bp-0xb8]
    st_8105b829_0 **v11;  // [bp-0xb4]
    char v12;  // [bp-0xb0]
    st_8105b829_3 *v13;  // [bp-0xac]
    st_8105b829_0 **v14;  // [bp-0xa8]
    st_8105b829_0 **v15;  // [bp-0xa4]
    st_8105b829_0 **v16;  // [bp-0xa0]
    char *v17;  // [bp-0x90], Other Possible Types: st_8105b829_0 **
    unsigned int v18;  // [bp-0x8c]
    char v19;  // [bp-0x88]
    st_8105ae5d_1 v20;  // [bp-0x78], Other Possible Types: st_8105b829_0 **
    st_8105b829_0 **v24;  // [bp-0x60]
    st_8105b829_2 *v25;  // [bp-0x5c]
    st_8105b829_0 **v26;  // [bp-0x58]
    st_8105b829_0 **v27;  // [bp-0x54]
    st_8105ae5d_0 v28;  // [bp-0x44], Other Possible Types: st_8105b829_0 **
    st_8105b829_0 **v31;  // [bp-0x38]

    v25 = &v27;
    i = a0->field_0;
    v26 = CallReturn;
    v27 = CallReturn;
    v24 = 66;
    if (i == a0)
        return;
    v33 = a0;
    v3 = "__has_cpp_attribute";
    do
    {
        if (i->field_8 != 67)
        {
            v34 = i->field_0;
            goto LABEL_8105b85d;
        }
        v35 = *(int *)(i + UnresolvableCallTarget);
        v34 = i->field_0;
        if (v35 == 7)
        {
            if (sub_81094b99(i->field_c, "defined"))
                goto LABEL_8105b85d;
            if (v34 == v33)
            {
                sub_81057e95(&v28, &g_810bce74);
                sub_81000075(&v28); /* do not return */
            }
            v20.field_4 = CallReturn;
            v20.field_8[0] = (char)CallReturn;
            v97 = v34->field_8;
            v1 = &v20.field_8[0];
            v20.field_0 = &v20.field_8[0];
            if (v97 == (v97 != 94 ? 67 : 94))
            {
                v0 = &v25;
                sub_810709f1(&v20, &v34->field_c);
                v34 = v34->field_0;
            }
            else if (v97 == 31)
            {
                v98 = v34->field_0;
                if (v98->field_8 != (v98->field_8 != 67 ? 94 : 67))
                {
                    v0 = &v25;
                    sub_81057e95(&v28, "defined bad, expecting identifier");
                    sub_81000075(&v28); /* do not return */
                }
                v0 = &v25;
                sub_810709f1(&v20, &v98->field_c);
                if (v98->field_0->field_8 != 32)
                {
                    v0 = &v25;
                    sub_81057e95(&v28, "expected ) on defined");
                    sub_81000075(&v28); /* do not return */
                }
                v34 = v98->field_0->field_0;
            }
            else
            {
                v0 = &v25;
                sub_81057e95(&v28, "defined must specify a macro");
                sub_81000075(&v28); /* do not return */
            }
            v0 = &v25;
            sub_810712d1(&v25, CallReturn, v26, &g_810b58e8, 1);
            switch (v20.field_4)
            {
            case 19:
                if (sub_81094b99(v20.field_0, v3, 19) || !g_819ba580)
                    goto LABEL_8105bb15;
                else
                    goto LABEL_8105bb27;
            case 13:
                v99 = sub_81094b99(v20.field_0, "__has_include", 13);
                if (v99 || !*0x819ba584)
                    goto LABEL_8105bb15;
                else
                    goto LABEL_8105bb27;
            default:
LABEL_8105bb15:
                if (a1 + sub_4 == sub_81057f81(a1, v20.field_0, v20.field_4))
                    goto LABEL_8105bb3d;
                break;
            }
LABEL_8105bb27:
            sub_810712d1(v0, CallReturn, v26, &g_810c1af8, 1);
LABEL_8105bb3d:
            v100 = v25;
            v28.field_4 = &v31;
            v28.field_0 = v24;
            v14 = v26;
            if (15 >= v14)
            {
                v101 = (char *)v14 + 1;
                v102 = &v31;
                if (v14)
                    goto LABEL_8105bb5d;
            }
            else
            {
                v102 = sub_81070825(&v28.field_4, &v14, CallReturn);
                v103 = v14;
                v28.field_4 = v102;
                v101 = (char *)v103 + 1;
                v31 = v103;
                if (v31)
                {
                    v104 = 0xffffffff;
                    if (!v101)
                        goto LABEL_8105bb65;
LABEL_8105bb5d:
                    sub_81094c19(v102, v100, v101);
                    v104 = v14;
                    goto LABEL_8105bb65;
                }
            }
            *(char *)v102 = (char)v27;
            v104 = v14;
LABEL_8105bb65:
            v28.field_8 = v104;
            sub_81059a9d(v33, i, v34, &v28);
            if (v28.field_4 != &v31)
                sub_81017ef1(v28.field_4);
            if (v20.field_0 != v1)
            {
                sub_81017ef1(v20.field_0);
                goto LABEL_8105b85d;
            }
        }
        if (v35 != 13)
        {
            if (v35 != 19 || sub_81094b99(i->field_c, v3) || (v2 = &g_819ba518, !g_819ba580))
                goto LABEL_8105b85d;
            if (v34 == v33 || v34->field_8 != 31)
            {
                sub_81057e95(&v28, "Malformed __has_cpp_attribute");
                sub_81000075(&v28); /* do not return */
            }
            v36 = v34->field_0;
            if (v36 == v33 || v36->field_8 != 67)
            {
                sub_81057e95(&v28, "Malformed __has_cpp_attribute, expected identifier");
                sub_81000075(&v28); /* do not return */
            }
            v20.field_0 = v20.field_8;
            v1 = v20.field_8;
            v28 = *(int *)(v36 + UnresolvableCallTarget);
            if (15 >= v28)
            {
                v37 = v1;
                v38 = (char *)v28 + 1;
                if (v28)
                    goto LABEL_8105b8e3;
            }
            else
            {
                v37 = sub_81070825(&v20, &v28, CallReturn);
                v39 = v28;
                v20.field_0 = v37;
                v38 = (char *)v39 + 1;
                *(uint32_t *)v20.field_8 = v39;
                if (*(uint32_t *)v20.field_8)
                {
                    v40 = 0xffffffff;
                    if (!v38)
                        goto LABEL_8105b8eb;
LABEL_8105b8e3:
                    sub_81094c19(v37, v36->field_c, v38);
                    v40 = v28;
                    goto LABEL_8105b8eb;
                }
            }
            *(char *)v37 = *(char *)v36->field_c;
            v40 = v28;
LABEL_8105b8eb:
            v20.field_4 = v40;
            v41 = v36->field_0;
            if (v41 == v33 || v41->field_8 != 32)
            {
                v0 = &v25;
                sub_81057e95(&v28, "Malformed __has_cpp_attribute, expected )");
                sub_81000075(&v28); /* do not return */
            }
            v0 = &v25;
            v4 = v41->field_0;
            sub_810712d1(&v25, CallReturn, v26, &g_810b58e8, 1);
            v42 = v2->field_5c;
            if (!v42)
            {
LABEL_8105ba19:
                v78 = v25;
                v28.field_4 = &v31;
                v28.field_0 = v24;
                v17 = v26;
                if (15 >= v17)
                {
                    v79 = (char *)v17 + 1;
                    v80 = &v31;
                    if (v17)
                        goto LABEL_8105ba37;
                }
                else
                {
                    v80 = sub_81070825(&v28.field_4, &v17, CallReturn);
                    v81 = v17;
                    v28.field_4 = v80;
                    v79 = (char *)v81 + 1;
                    v31 = v81;
                    if (v31)
                    {
                        v82 = 0xffffffff;
                        if (!v79)
                            goto LABEL_8105ba3f;
LABEL_8105ba37:
                        sub_81094c19(v80, v78, v79);
                        v82 = v17;
                        goto LABEL_8105ba3f;
                    }
                }
                *(char *)v80 = (char)v27;
                v82 = v17;
LABEL_8105ba3f:
                v28.field_8 = v82;
                sub_81059a9d(v33, i, v4, &v28);
                if (v28.field_4 != &v31)
                    sub_81017ef1(v28.field_4);
                if (v20.field_0 != v1)
                    sub_81017ef1(v20.field_0);
                i = v4;
                continue;
            }
            v43 = *(int *)(v42 + UnresolvableJumpTarget);
            v6 = *(int *)(v42 + UnresolvableCallTarget);
            v8 = v42;
            v44 = v20.field_4;
            v45 = 0x819ba570;
            v5 = v20.field_0;
            v46 = v43;
            while (1)
            {
                if (!(v46 <= v44 ? v46 : v44) || (v47 = sub_81094b99(), !v47))
                    v47 = v46 - v44;
                v45 = (CallReturn <= v47 ? v42 : v45);
                v42 = (CallReturn <= v47 ? v42->field_8 : v47 < CallReturn ? v42->field_c : v42);
                if (!v42)
                    break;
                v46 = *(int *)(v42 + UnresolvableJumpTarget);
            }
            v48 = v44;
            if (v45 == 0x819ba570)
                goto LABEL_8105ba19;
            v49 = *(int *)(v45 + UnresolvableJumpTarget);
            if (!(v49 <= v48 ? v49 : v48) || (v50 = sub_81094b99(v5, *(int *)(v45 + UnresolvableCallTarget)), !v50))
                v50 = v48 - v49;
            if (v50 < CallReturn)
                goto LABEL_8105ba19;
            v51 = 0x819ba570;
            while (1)
            {
                if (!(v43 <= v48 ? v43 : v48) || (v52 = sub_81094b99(), !v52))
                    v52 = v43 - v48;
                v51 = (CallReturn <= v52 ? v8 : v51);
                v8 = (CallReturn <= v52 ? v8->field_8 : v52 < CallReturn ? v8->field_c : v8);
                if (!v8)
                    break;
                v43 = *(int *)(v8 + UnresolvableJumpTarget);
            }
            if (v51 != 0x819ba570)
            {
                v53 = *(int *)(v51 + UnresolvableJumpTarget);
                if (!(v53 <= v48 ? v53 : v48) || (v54 = sub_81094b99(v5, *(int *)(v51 + UnresolvableCallTarget)), !v54))
                    v54 = v48 - v53;
                if (v54 >= CallReturn)
                    goto LABEL_8105ba0f;
            }
            v55 = sub_81017e91(64);
            v56 = v55 + UnresolvableCallTarget;
            v57 = v55;
            *(st_8105b829_3 **)(v57 + UnresolvableCallTarget) = v56;
            v6 = v56;
            sub_810619cd(v57 + UnresolvableCallTarget, v5, v48, v6);
            v58 = *(int *)(v57 + UnresolvableJumpTarget);
            v57->field_2c = CallReturn;
            v57->field_30 = (char)CallReturn;
            v57->field_28 = &v57->field_30;
            v5 = *(int *)(v57 + UnresolvableCallTarget);
            if (v51 == 0x819ba570)
            {
                if (!v2->field_68)
                    goto LABEL_8105bf3f;
                v67 = v2->field_64;
                v73 = *(int *)(v67 + UnresolvableJumpTarget);
                if ((v73 <= v58 ? v73 : v58))
                {
                    v74 = *(int *)(v67 + UnresolvableCallTarget);
                    v75 = sub_81094b99(v74, v5);
                    if (CallReturn <= (int)(!v75 ? (!v75 ? v73 - v58 : v63) : v75))
                        goto LABEL_8105bf3f;
                    v7 = v73;
                    v8 = v74;
                    if (v67 != 0x819ba570)
                        goto LABEL_8105c05d;
                    goto LABEL_8105bfc7;
                }
                else
                {
                    if (CallReturn > v73 - v58)
                    {
                        v51 = CallReturn;
                        goto LABEL_8105bf53;
                    }
                    goto LABEL_8105bf3f;
                }
            }
            v59 = *(int *)(v51 + UnresolvableCallTarget);
            v60 = *(int *)(v51 + UnresolvableJumpTarget);
            v7 = v60;
            v8 = v59;
            v61 = (v60 <= v58 ? v60 : v58);
            if (v61)
            {
                v9 = v61;
                v62 = sub_81094b99(v5, v59);
                if ((int)(!v62 ? (!v62 ? v58 - v60 : v63) : v62) < CallReturn)
                {
LABEL_8105bf11:
                    if (v2->field_60 != v51)
                    {
                        v69 = sub_81070165(v51);
                        v70 = *(int *)(v69 + UnresolvableJumpTarget);
                        v67 = v69;
                        if (!(v70 <= v58 ? v70 : v58) || (v71 = sub_81094b99(*(int *)(v69 + UnresolvableCallTarget), v5), !v71))
                            v71 = v70 - v58;
                        if (v71 >= CallReturn)
                            goto LABEL_8105bf3f;
                        if (v67->field_c)
                            goto LABEL_8105c0c1;
                        if (v67 == 0x819ba570)
                        {
LABEL_8105bfc7:
                            v72 = 1;
                            goto LABEL_8105bf6d;
                        }
                        else
                        {
                            v7 = v70;
                            v8 = *(int *)(v67 + UnresolvableCallTarget);
                        }
                    }
                    else
                    {
LABEL_8105c0c1:
                        v67 = v51;
                        v72 = 1;
LABEL_8105bf6d:
                        v51 = v57;
                        sub_8107022d(v72, v57, v67, -2120506000);
                        v2->field_68 = v2->field_68 + 1;
LABEL_8105ba0f:
                        sub_810709f1(v0, &v51->field_28);
                        goto LABEL_8105ba19;
                    }
LABEL_8105c05d:
                    if (!(v58 <= v7 ? v58 : v7) || (v77 = sub_81094b99(v5, v8), !v77))
                        v77 = v58 - v7;
                    v72 = v77 >> 31;
                    goto LABEL_8105bf6d;
                }
                v64 = sub_81094b99(v59, v5);
                if (v64)
                    goto LABEL_8105be9b;
            }
            else
            {
                if (CallReturn > v58 - v60)
                    goto LABEL_8105bf11;
            }
            v64 = v60 - v58;
LABEL_8105be9b:
            if (v64 >= CallReturn)
                goto LABEL_8105bea1;
            if (v2->field_64 != v51)
            {
                v65 = sub_81070105(v51);
                v66 = *(int *)(v65 + UnresolvableJumpTarget);
                v67 = v65;
                if ((v66 <= v58 ? v66 : v58))
                {
                    v68 = sub_81094b99(v5, *(int *)(v65 + UnresolvableCallTarget));
                    if (CallReturn <= (int)(!v68 ? (!v68 ? v58 - v66 : v63) : v68))
                        goto LABEL_8105bf3f;
                    if (v51->field_c)
                        goto LABEL_8105bfc7;
                }
                else
                {
                    if (CallReturn <= v58 - v66)
                    {
LABEL_8105bf3f:
                        sub_81058105(&v12, -2120506004, v5, v58);
                        v51 = v12;
                        v67 = v13;
                        if (v67)
                            goto LABEL_8105bf53;
LABEL_8105bea1:
                        if (v5 != v6)
                            sub_81017ef1(v5);
                        sub_81017ef1(v57);
                        goto LABEL_8105ba0f;
                    }
                    else
                    {
                        if (v51->field_c)
                        {
                            v51 = v65;
LABEL_8105bf53:
                            v76 = Clz((struct st_8105b829_3 *)&v67[40778961].padding_19[3]) >> 5;
                            v72 = (v51 ? v76 | 1 : v76);
                            if (v72)
                                goto LABEL_8105bf6d;
                            v8 = *(int *)(v67 + UnresolvableCallTarget);
                            v7 = *(int *)(v67 + UnresolvableJumpTarget);
                            goto LABEL_8105c05d;
                        }
                    }
                }
                v67 = v51;
                goto LABEL_8105c05d;
            }
            else
            {
                v7 = v60;
                v8 = v59;
                v67 = v51;
                goto LABEL_8105c05d;
            }
        }
        else if (sub_81094b99(i->field_c, "__has_include") || !*0x819ba584)
        {
LABEL_8105b85d:
            i = v34;
        }
        else
        {
            if (v34 == v33 || v34->field_8 != 31)
            {
                sub_81057e95(&v28, "Malformed __has_include");
                sub_81000075(&v28); /* do not return */
            }
            if (v34->field_0->field_8 != 23)
            {
                v106 = sub_8106f0c9(UnresolvableCallTarget);
                sub_81057e95(v106, "Weird __has_include, expected <");
                sub_8106fce9(v106, &g_810db3e0, sub_81070c31); /* do not return */
            }
            v83 = v34->field_0->field_0;
            v15 = CallReturn;
            v16 = CallReturn;
            j = v83->field_8;
            v14 = &v16;
            if (j != UnresolvableCallTarget)
            {
                do
                {
                    v28.field_0 = j;
                    v28.field_4 = &v31;
                    v10 = *(int *)(v83 + UnresolvableCallTarget);
                    if (v10 <= 15)
                    {
                        v85 = (char *)v10 + 1;
                        v86 = &v31;
                        if (!v10)
                            goto LABEL_8105bc79;
                        goto LABEL_8105bc01;
                    }
                    else
                    {
                        v0 = &v25;
                        v86 = sub_81070825(&v28.field_4, &v10, CallReturn, &v25);
                        v87 = v10;
                        v28.field_4 = v86;
                        v85 = (char *)v87 + 1;
                        v31 = v87;
                        if (v31)
                        {
                            v88 = 0xffffffff;
                            if (!v85)
                                continue;
LABEL_8105bc01:
                            sub_81094c19(v86, v83->field_c, v85);
                            v88 = v10;
                            continue;
                        }
                        else
                        {
LABEL_8105bc79:
                            *(char *)v86 = *(char *)v83->field_c;
                            v88 = v10;
                        }
                    }
                    v28.field_8 = v88;
                    sub_8105ae5d(&v20, &v28);
                    if (0x7ffffffe - v15 < v20.field_4)
                        sub_81000563("basic_string::append"); /* do not return */
                    sub_81071959(&v14);
                    if (v20.field_0 != v20.field_8)
                        sub_81017ef1(v20.field_0);
                    if (v28.field_4 != &v31)
                        sub_81017ef1(v28.field_4);
                    v83 = v83->field_0;
                    j = v83->field_8;
                } while (j != UnresolvableCallTarget);
                v89 = v83->field_0;
                if (v89->field_8 != 32)
                    goto LABEL_8105bfd9;
            }
            else
            {
                v89 = v83->field_0;
                if (v89->field_8 != 32)
                {
LABEL_8105bfd9:
                    v105 = sub_8106f0c9(UnresolvableCallTarget);
                    sub_81057e95(v105, "Weird __has_include, expected )");
                    v0 = &v25;
                    sub_8106fce9(v105, &g_810db3e0, sub_81070c31, &v25); /* do not return */
                }
            }
            v90 = v89->field_0;
            v0 = &v25;
            sub_810712d1(&v25, CallReturn, v26, &g_810c1af8, 1);
            v91 = v20.field_8;
            v11 = v15;
            v18 = CallReturn;
            v19 = (char)CallReturn;
            v17 = &v19;
            v1 = v20.field_8;
            v20 = v20.field_8;
            if (15 < v15)
            {
                v91 = sub_81070825(&v20, &v11);
                v20 = v91;
                *(uint32_t *)v20.field_8 = v11;
                if (*(uint32_t *)v20.field_8)
                {
                    v92 = 0xffffffff;
                    if (*(uint32_t *)v20.field_8 == 0xffffffff)
                        goto LABEL_8105bd3d;
LABEL_8105bd35:
                    sub_81094c19();
                    v92 = v11;
                    goto LABEL_8105bd3d;
                }
            }
            else if (v15)
            {
                goto LABEL_8105bd35;
            }
            *(char *)v91 = (char)v16;
            v92 = v11;
LABEL_8105bd3d:
            v20.field_4 = v92;
            sub_8105a3bd(&v28, &v17, &v20, a2, CallReturn);
            if (v28.field_0 != &v28.field_8)
                sub_81017ef1(v28.field_0);
            if (v20 != v1)
                sub_81017ef1(v20);
            if (v17 != &v19)
                sub_81017ef1(v17);
            v28.field_4 = &v31;
            v28.field_0 = v24;
            v1 = v25;
            v20.field_0 = v26;
            if (15 >= (unsigned int)v20.field_0)
            {
                v93 = v20.field_0 + 1;
                v94 = &v31;
                if (v20.field_0)
                    goto LABEL_8105bd97;
            }
            else
            {
                v94 = sub_81070825(&v28.field_4, &v20, CallReturn);
                v95 = v20.field_0;
                v28.field_4 = v94;
                v93 = (char *)v95 + 1;
                v31 = v95;
                if (v31)
                {
                    v96 = 0xffffffff;
                    if (!v93)
                        goto LABEL_8105bd9f;
LABEL_8105bd97:
                    sub_81094c19(v94, v1, v93);
                    v96 = v20.field_0;
                    goto LABEL_8105bd9f;
                }
            }
            *(char *)v94 = (char)v27;
            v96 = v20.field_0;
LABEL_8105bd9f:
            v28.field_8 = v96;
            sub_81059a9d(v33, i, v90, &v28);
            if (v28.field_4 != &v31)
                sub_81017ef1(v28.field_4);
            if (v14 != &v16)
                sub_81017ef1(v14);
            i = v90;
            continue;
        }
    } while (i != v33);
    if (v25 == &v27)
        return;
    sub_81017ef1(v25);
    return;
}
