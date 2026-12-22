typedef struct st_810001ab_0 {
    void* field_0;
    unsigned int field_4;
    char field_8[4];
} st_810001ab_0;


void sub_810001ab(st_810001ab_0 *a0, char *a1)
{
    void* v1;  // r5
    void* v2;  // r2
    unsigned int v0;  // [bp-0x1c]

    v1 = a0->field_8;
    a0->field_0 = v1;
    if (!a1)
        sub_810004cd("basic_string: construction from null is not valid"); /* do not return */
    v0 = sub_81098a41(a1);
    if (v0 > 15)
    {
        v1 = sub_81070825(a0, &v0, CallReturn);
        a0->field_0 = v1;
        *(unsigned int *)a0->field_8 = v0;
LABEL_810001f7:
        sub_81094c19(v1, a1, v0);
    }
    else if (v0 == 1)
    {
        a0->field_8[0] = *a1;
    }
    else if (v0)
    {
        goto LABEL_810001f7;
    }
    v2 = a0->field_0;
    *(unsigned int *)(a0 + sub_4) = v0;
    *((char *)v2 + v0) = (char)CallReturn;
    return;
}
