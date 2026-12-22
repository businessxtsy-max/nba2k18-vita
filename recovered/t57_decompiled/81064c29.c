typedef struct st_81064c29_1 {
    char padding_0[4];
    unsigned int field_4;
    char padding_8[8];
    struct st_81064c29_0 *field_10;
} st_81064c29_1;

typedef struct st_81064c29_2 {
    unsigned int field_0;
} st_81064c29_2;

typedef struct st_81064c29_0 {
    char padding_0[80];
    unsigned int field_50;
} st_81064c29_0;


unsigned int sub_81064c29(st_81064c29_1 *a0)
{
    unsigned int v26;  // r3
    unsigned int v35;  // r3
    unsigned int v36;  // r3
    unsigned int v37;  // r2
    unsigned int v38;  // r1
    unsigned int v39;  // r3
    unsigned int v40;  // r0
    unsigned int v41;  // r0
    unsigned int v27;  // r7
    unsigned int v28;  // r7
    unsigned int v29;  // r0
    unsigned int v30;  // r0
    unsigned int v31;  // r0
    unsigned int v32;  // r1
    unsigned int v33;  // r3
    unsigned int v34;  // r1
    char *v0;  // [bp-0xd8]
    st_81064c29_0 *v1;  // [bp-0xd4]
    unsigned int v2;  // [bp-0xd0]
    unsigned int v3;  // [bp-0xcc]
    unsigned int v4;  // [bp-0xc8]
    unsigned int v5;  // [bp-0xbc]
    char v6;  // [bp-0xb8]
    unsigned long long v7;  // [bp-0xb0]
    unsigned int v8;  // [bp-0xa8]
    unsigned int v9;  // [bp-0xa0]
    unsigned int v10;  // [bp-0x9c]
    unsigned short v11;  // [bp-0x90]
    char v12;  // [bp-0x8c]
    unsigned int v13;  // [bp-0x84]
    unsigned short v14;  // [bp-0x7c]
    char v15;  // [bp-0x78]
    char v16;  // [bp-0x77]
    char v17;  // [bp-0x76]
    unsigned int v18;  // [bp-0x74]
    unsigned int v19;  // [bp-0x70]
    char v20;  // [bp-0x60]
    char v21;  // [bp-0x3c]
    char v22;  // [bp-0x28]
    char v23;  // [bp-0x27]
    char v24;  // [bp-0x26]

    v5 = sub_81094ff1(&v20, CallReturn, 35);
    v7 = 32;
    v8 = CallReturn;
    (*(int *)0x819ba6d8)(&v12, a0);
    if (v14 != 6)
    {
        (*(int *)0x819ba6d8)(&v21, a0);
        (*(int *)0x819ba6dc)(&v15, a0, &v21, 8388704);
        (*(int *)0x819ba6e8)(&v15);
        (*(int *)0x819ba714)(a0);
        return 0xffffffff;
    }
    (*(int *)0x819ba6fc)(a0);
    (*(int *)0x819ba6d8)(&v9, a0);
    v26 = v11;
    v28 = (v26 != 48 ? CallReturn : v27);
    if (v26 == 48)
    {
        (*(int *)0x819ba6fc)(a0);
        (*(int *)0x819ba6d8)(&v9, a0);
        v29 = v11;
        if (v29 != 7)
        {
            v41 = (*(int *)0x819ba6e4)(v29);
            (*(int *)0x819ba6d8)(&v21, a0);
            (*(int *)0x819ba6dc)(&v15, a0, &v21, 8388785);
            (*(int *)0x819ba6e0)(&v15, v41);
            (*(int *)0x819ba6e8)(&v15);
            (*(int *)0x819ba714)(a0);
            return 0xffffffff;
        }
        v30 = (*(int *)0x819ba6ec)(&v9, &v5, *(int *)(*(int *)(a0 + UnresolvableCallTarget) + 80), *(int *)0x819ba6ec);
        (*(int *)0x819ba6f0)(&v21, v5, v5 + v30, v9, v10, *(int *)(a0 + UnresolvableCallTarget));
        if (!v24 && !v23 && !v22 && (*(int *)0x819ba6f8)(&v21, &v7))
        {
            (*(int *)0x819ba6fc)(a0);
            (*(int *)0x819ba6d8)(&v9, a0);
            v31 = v11;
            if (v31 != 49)
            {
                v40 = (*(int *)0x819ba6e4)(v31);
                (*(int *)0x819ba6d8)(&v15, a0);
LABEL_81064e69:
                (*(int *)0x819ba6dc)(&v6, a0);
                (*(int *)0x819ba6e0)(&v6, v40);
                (*(int *)0x819ba6e8)(&v6);
                (*(int *)0x819ba714)(a0);
                return 0xffffffff;
            }
            v28 = 1;
            (*(int *)0x819ba6fc)(a0);
        }
        else
        {
            v40 = (*(int *)0x819ba6e4)(v11);
            (*(int *)0x819ba6d8)(&v15, a0);
            goto LABEL_81064e69;
        }
    }
    v32 = v14;
    v33 = (v32 != (v32 != 61 ? 6 : 61) ? CallReturn : 1);
    if (!(63 < v32 ? v33 | 1 : v33) && !v13 && !((*(int *)0x819ba6f4)(1), v34 = v14, v35 = (v34 != (v34 != 61 ? 6 : 61) ? CallReturn : 1), v36 = (63 < v34 ? v35 | 1 : v35), (v13 ? v36 | 1 : v36)))
        (*(int *)0x819ba6f4)(1);
    v0 = &v12;
    v2 = *(int *)(a0 + sub_4);
    v1 = *(int *)(a0 + UnresolvableCallTarget);
    v3 = CallReturn;
    v4 = CallReturn;
    (*(int *)0x819ba718)(&v15);
    if (v15)
    {
        (*(int *)0x819ba714)(a0);
        return 0xffffffff;
    }
    if (v16 && v18 == 5)
    {
        if (v17)
        {
            if (!v28)
                return v19;
            (*(int *)0x819ba6dc)(&v6, a0, &v12, 8388929);
            (*(int *)0x819ba6e8)(&v6);
            (*(int *)0x819ba714)(a0);
            return 0xffffffff;
        }
        else
        {
            if (!v28)
                return v19;
            return *(unsigned int *)((void*)&v7 + 4);
        }
    }
    (*(int *)0x819ba6dc)(&v6, a0, &v12, 8388705);
    (*(int *)0x819ba6e0)(&v6, "BUFFER");
    v37 = v14;
    v38 = v13;
    v39 = (v37 != (v37 != 61 ? 6 : 61) ? CallReturn : 1);
    if (!(63 < v37 ? v39 | 1 : v39) && !v38)
    {
        (*(int *)0x819ba6f4)(1);
        v38 = v13;
    }
    (*(int *)0x819ba6e0)(&v6, v38 + 12);
    (*(int *)0x819ba6e8)(&v6);
    (*(int *)0x819ba714)(a0);
    return 0xffffffff;
}
