typedef struct st_81057e95_0 {
    void* field_0;
    unsigned int field_4;
    char field_8[4];
} st_81057e95_0;


void sub_81057e95(st_81057e95_0 *a0, char *a1)
{
    void* v2;  // r5
    unsigned int v3;  // r0
    unsigned int v4;  // r3
    char v5;  // r2
    void* v6;  // r5
    unsigned int v0;  // [bp-0x1c]
    unsigned int v1;  // [bp-0x14]

    v2 = a0->field_8;
    a0->field_0 = v2;
    if (!a1)
        sub_810004cd("basic_string: construction from null is not valid"); /* do not return */
    v3 = sub_81098a41(a1);
    v4 = v3;
    v1 = v3;
    if (15 < v3)
    {
        v0 = v3;
        v4 = v0;
        v2 = sub_81070825(a0, &v1, CallReturn);
        a0->field_0 = v2;
        *(unsigned int *)a0->field_8 = v1;
    }
    else if (v3 == 1)
    {
        v5 = *a1;
        *(unsigned int *)(a0 + sub_4) = v4;
        a0->field_8[0] = v5;
        *((char *)v2 + v4) = (char)CallReturn;
        return;
    }
    else if (!v3)
    {
        *(unsigned int *)(a0 + sub_4) = v4;
        *((char *)v2 + v4) = (char)CallReturn;
        return;
    }
    sub_81094c19(v2, a1, v4);
    v6 = a0->field_0;
    *(unsigned int *)(a0 + sub_4) = v1;
    *((char *)v6 + v1) = (char)CallReturn;
    return;
}
