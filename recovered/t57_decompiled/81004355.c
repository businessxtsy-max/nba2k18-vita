extern unsigned int g_8114b8cc;

unsigned int sub_81004355(unsigned int a0)
{
    unsigned int v15;  // lr
    unsigned int v16;  // r10
    unsigned int v25;  // r5
    unsigned int v26;  // r3
    unsigned int iter;  // r10
    void* *node;  // r5
    unsigned int v29;  // r6
    unsigned int i;  // r0
    void* v31;  // r4
    void* v32;  // r3
    unsigned int v33;  // r6
    unsigned int v34;  // r1
    unsigned int v17;  // r9
    unsigned int v35;  // r3
    unsigned int v36;  // r3
    char *v37;  // r2
    void* v38;  // r1
    char *v39;  // r12
    void* v40;  // r1
    char *v42;  // r3
    char *v43;  // r3
    char *v44;  // r2
    unsigned int v18;  // r8
    char *v45;  // r3
    char *v46;  // r3
    unsigned int v47;  // r2
    unsigned int v48;  // r3
    unsigned int v49;  // r8
    unsigned int v50;  // r5
    unsigned int v51;  // r3
    unsigned int v52;  // r6
    unsigned int v54;  // r5
    unsigned int v19;  // r7
    unsigned int v20;  // r6
    unsigned int v21;  // r5
    unsigned int v22;  // r4
    unsigned int v23;  // r4
    unsigned int v0;  // [bp-0xa0]
    void* v1;  // [bp-0x98]
    int v2;  // [bp-0x90]
    int v3;  // [bp-0x8c]
    char v4;  // [bp-0x88]
    unsigned int v5;  // [bp-0x6c]
    unsigned int v6;  // [bp-0x68]
    unsigned int v7;  // [bp-0x24]
    unsigned int v8;  // [bp-0x20]
    unsigned int v9;  // [bp-0x1c]
    unsigned int v10;  // [bp-0x18]
    unsigned int v11;  // [bp-0x14]
    unsigned int v12;  // [bp-0x10]
    unsigned int v13;  // [bp-0xc]
    unsigned int v14;  // [bp-0x4]

    v14 = v15;
    v13 = v16;
    v12 = v17;
    v11 = v18;
    v10 = v19;
    v9 = v20;
    v8 = v21;
    v7 = v22;
    v23 = a0;
    if (0x1000000 > a0)
    {
        v25 = sub_81018025();
        v26 = Clz(v25) >> 5;
LABEL_81004371:
        v48 = (!v23 ? CallReturn : v26);
        if (!(v23 ? v48 & 1 : v48))
            return v25;
    }
    else
    {
        iter = CallReturn;
        node = &v1;
        v29 = CallReturn;
        sub_81001559("big malloc(%u KB) from %p (game+0x%x)\n", a0 >> 10, v15, v15 - *(int *)0x810f2a00);
        i = sub_810aee30(&v1, CallReturn);
        (&v1)[1] = v23;
        v2 = "  stack[%d] game+0x%x\n";
        while (i == sub_810aee30(node, CallReturn))
        {
            v31 = *node;
            node += sub_4;
            if (v31 <= (unsigned int)*(int *)0x810f2a00 || !(v32 = *(int *)0x810f2a08 + *(int *)0x810f2a00, v31 < v32))
            {
                v34 = v31 + 0x7f000000;
                v35 = v31 - 0x60000000;
                if ((0x20000000 <= v35 ? 0x1effffff : 0x20000000) >= (0x20000000 <= v35 ? v34 : v35))
                {
                    v3 = ((0x20000000 <= v35 ? v34 : v35) <= (0x20000000 <= v35 ? 0x1effffff : 0x20000000) ? CallReturn : (0x20000000 <= v35 ? 0x1effffff : 0x20000000) < (0x20000000 <= v35 ? v34 : v35) ? 1 : v34);
                    if ((int)sub_810aee30(v31) >= CallReturn && (int)sub_810aee30(v31 + 400, v3) >= CallReturn)
                    {
                        v36 = v31 & 3;
                        if (!(v31 & 0x3))
                        {
                            v37 = &v4;
                            v38 = v31;
                            v39 = &v4;
                            do
                            {
                                v40 = v38 + sub_4;
                                if ((unsigned int)(*(int *)v38 - 32) > 94)
                                {
                                    if ((int)v36 <= 3)
                                        goto LABEL_81004467;
                                    break;
                                }
                                v36 += 1;
                                *v39 = *(int *)v38;
                                v38 = v40;
                                v39 += 1;
                            } while (v36 != 95);
                            if (*(int *)((char *)v31 + 4 * v36))
                            {
LABEL_81004467:
                                v42 = CallReturn;
                                while ((char)(*(char *)(v42 + v31) - 32) <= 94)
                                {
                                    v43 = v42 + 1;
                                    v44 = v37 + 1;
                                    *v37 = *(char *)(v42 + v31);
                                    v37 = v44;
                                    if (v43 == 95)
                                        goto LABEL_81004485;
                                }
                                v43 = v42;
                                if (v43 <= 5)
                                    goto LABEL_810043cf;
LABEL_81004485:
                                if (!*(char *)(v31 + v43))
                                {
                                    v45 = v43 + &v4;
                                    *v45 = (char)CallReturn;
                                    iter += 1;
                                    sub_81001559("  stack[%d] \"%s\"\n", v29, &v4, v45);
                                }
                            }
                            else
                            {
                                v46 = &(&v4)[v36];
                                *v46 = (char)CallReturn;
                                iter += 1;
                                sub_81001559("  stack[%d] wide \"%s\"\n", v29, &v4, v46);
                            }
                        }
                    }
                }
LABEL_810043cf:
                if (v29 != 0x7ff)
                {
                    if (iter == 40)
                        break;
                }
                else
                {
                    if (iter == 40)
                        break;
                }
            }
            else
            {
                iter += 1;
                v33 = v29 + 1;
                sub_81001559(v2, v29, v31 - *(int *)0x810f2a00, v32);
                if (v33 != 0x800)
                {
                    v29 = v33;
                    if (iter == 40)
                        break;
                }
                else
                {
                    v29 = v33;
                    if (iter == 40)
                        break;
                }
            }
        }
        v23 = *(unsigned int *)((void*)&v1 + 4);
        v25 = sub_81018025(v23);
        v26 = Clz(v25) >> 5;
        if (!(0x2000000 <= v23 ? v26 & 1 : v23 < 0x2000000 ? CallReturn : v47))
            goto LABEL_81004371;
        v49 = 0x12c00000;
        v50 = CallReturn;
        while (1)
        {
            v51 = v49 - v50;
            v52 = v50 + (v51 >> 1);
            if (0x100000 >= v51)
                break;
            if (!sub_81093ec9(v52))
            {
                v49 = v52;
            }
            else
            {
                v50 = v52;
                sub_81093ee1();
            }
        }
        sub_81095091(&v4);
        v0 = sub_8109f5a5(CallReturn);
        sub_81001559("  newlib: largest free block %u MB, %u MB free in total, %u MB in use, sbrk top %p\n", v50 >> UnresolvableJumpTarget, v6 >> UnresolvableJumpTarget, v5 >> UnresolvableJumpTarget);
    }
    v54 = sub_81048ec1(v23);
    if (19 >= (int)g_8114b8cc)
    {
        g_8114b8cc = g_8114b8cc + 1;
        sub_81001559("%s(%u KB): C heap full, %s vitaGL memory\n", "malloc", v23 >> 10, (!v54 ? "FAILED even with" : "borrowed"));
        return v54;
    }
    return v54;
}
