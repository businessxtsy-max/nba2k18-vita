typedef struct st_8101e381_0 {
    char padding_0[8];
    unsigned int field_8;
} st_8101e381_0;

typedef struct st_8101e381_1 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned int field_8;
} st_8101e381_1;

extern int g_810afe84;

unsigned int sub_8101e381(unsigned int a0, int a1, unsigned int a2, unsigned int a3)
{
    st_8101e381_0 *v5;  // r5
    st_8101e381_0 **v6;  // r0
    unsigned int *v8;  // r5
    int v9;  // r1
    st_8101e381_1 **v10;  // r0
    unsigned int v0;  // [bp-0x38]
    unsigned int v1;  // [bp-0x34]
    unsigned int v2;  // [bp-0x30]
    int v3;  // [bp-0x24]
    int *v4;  // [bp+0x0]

    if (!*(int *)sub_8109f919(CallReturn))
    {
        v5 = sub_81018025(12);
        if (!v5)
        {
LABEL_8101e46b:
            sub_810af070("malloc(pspThreadData): PTE_OS_NO_RESOURCES\n");
LABEL_8101e407:
            return 1;
        }
        v6 = sub_8109f919(CallReturn);
        v5->field_8 = sub_810af190(&g_810afe84, CallReturn, CallReturn, CallReturn);
        *v6 = v5;
    }
    v8 = sub_81018025(12);
    if (!v8)
        goto LABEL_8101e46b;
    v1 = CallReturn;
    v2 = CallReturn;
    v0 = CallReturn;
    v9 = sub_810af1d0();
    if (CallReturn <= v9)
    {
        v3 = v9;
        v10 = sub_8109f919();
        *v8 = a0;
        *(unsigned int *)(v8 + sub_4) = a3;
        *v4 = v3;
        v8[2] = sub_810af190(&g_810afe84, CallReturn, CallReturn, CallReturn);
        *v10 = v8;
        return CallReturn;
    }
    if (v9 != -2147323637)
    {
        sub_810af070("sceKernelCreateThread: PTE_OS_GENERAL_FAILURE: %x\n");
        return 2;
    }
    sub_810af070("sceKernelCreateThread: PTE_OS_NO_RESOURCES\n");
    goto LABEL_8101e407;
}
