
void sub_810eb600(unsigned int a0, unsigned int a1)
{
    unsigned int v1;  // cc_op
    unsigned int v2;  // cc_dep1
    unsigned int v11;  // cc_ndep
    unsigned int v12;  // 4106
    unsigned int v13;  // 4102
    unsigned int v14;  // 4102
    unsigned int v15;  // cc_op
    unsigned int v16;  // cc_dep1
    unsigned int v17;  // cc_dep2
    unsigned int v18;  // cc_ndep
    unsigned int v19;  // 4102
    unsigned short *v20;  // r12
    unsigned int v3;  // cc_dep2
    unsigned int v21;  // 4102
    unsigned int v22;  // 4102
    unsigned int v23;  // 4102
    unsigned int v24;  // 4102
    unsigned int v4;  // cc_ndep
    unsigned int v5;  // 4106
    unsigned int v6;  // 4102
    unsigned int v7;  // 4102
    unsigned int v8;  // cc_op
    unsigned int v9;  // cc_dep1
    unsigned int v10;  // cc_dep2
    char v0;  // [bp+0x0]

    v5 = _ccall(v1, v2, v3, v4);
    if (v5)
    {
        v6 = _ccall(v1 | 112, v2, v3, v4);
        if (!(v6 & 1))
            goto LABEL_810eb608;
        syscall();
    }
    else
    {
        v7 = _ccall(v1 | 112, v2, v3, v4);
        if (!(v7 & 1))
            goto LABEL_810eb608;
        syscall();
    }
LABEL_810eb608:
    v12 = _ccall(v8, v9, v10, v11);
    if (v12)
    {
        v13 = _ccall(v8 | 112, v9, v10, v11);
        if (!(v13 & 1))
            goto LABEL_810eb610;
        syscall();
    }
    else
    {
        v14 = _ccall(v8 | 112, v9, v10, v11);
        if (!(v14 & 1))
            goto LABEL_810eb610;
        syscall();
    }
LABEL_810eb610:
    v19 = _ccall(v15 | 128, v16, v17, v18);
    *v20 = (unsigned short)&v0;
    if (!v19)
    {
        v23 = _ccall(v15 | 128, v16, v17, v18);
        *v20 = (unsigned short)&v0;
        v24 = _ccall(v15 | 112, v16, v17, v18);
        if (!(v24 & 1))
            goto LABEL_0x810eb618;
        syscall();
    }
    v21 = _ccall(v15 | 128, v16, v17, v18);
    *v20 = (unsigned short)&v0;
    v22 = _ccall(v15 | 112, v16, v17, v18);
    if (!(v22 & 1))
        goto LABEL_0x810eb618;
    syscall();
}
