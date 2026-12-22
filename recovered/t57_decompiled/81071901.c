typedef struct st_81071901_0 {
    char padding_0[4];
    int field_4;
} st_81071901_0;

void* sub_81071901(st_81071901_0 *a0, int a1, unsigned int a2, unsigned int *a3, unsigned int a4, unsigned int a5)
{
    unsigned int v1;  // r12
    unsigned int v2;  // r2
    unsigned int v3;  // r12
    unsigned int v4;  // lr
    unsigned int v0;  // [bp-0x18]

    v1 = *(int *)(a3 + sub_4);
    v2 = (v1 < a4 ? a4 : a2);
    if (v1 >= a4)
    {
        v3 = v1 - a4;
        if ((unsigned int)*(int *)(a0 + sub_4) >= (unsigned int)a1)
        {
            v0 = (a5 <= v3 ? a5 : v3);
            return sub_810712d1(a0, a1, (v4 <= v2 ? v4 : v2), (v1 < a4 ? v1 : *a3) + a4);
        }
    }
    sub_810005c7("%s: __pos (which is %zu) > this->size() (which is %zu)", "basic_string::replace"); /* do not return */
}
