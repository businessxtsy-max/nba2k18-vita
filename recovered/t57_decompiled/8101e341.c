typedef struct st_8101e341_0 {
    char padding_0[8];
    unsigned int field_8;
} st_8101e341_0;

extern int g_810afe84;

unsigned int sub_8101e341(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    st_8101e341_0 *v1;  // r0
    st_8101e341_0 *v2;  // r4
    st_8101e341_0 **v3;  // r0
    unsigned int v0;  // [bp-0x10]

    v0 = a3;
    v1 = sub_81018025(12);
    if (!v1)
    {
        sub_810af070("malloc(pspThreadData): PTE_OS_NO_RESOURCES\n");
        return 1;
    }
    v2 = v1;
    v3 = sub_8109f919(CallReturn);
    v2->field_8 = sub_810af190(&g_810afe84, CallReturn, CallReturn, CallReturn);
    *v3 = v2;
    return CallReturn;
}
