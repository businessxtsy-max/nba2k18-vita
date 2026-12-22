typedef struct st_8107e249_0 {
    void* field_0;
    unsigned int field_4;
    char field_8[4];
} st_8107e249_0;


st_8107e249_0 * sub_8107e249(st_8107e249_0 *a0, char *a1, unsigned int a2)
{
    void* v1;  // r12
    unsigned int v2;  // r3
    unsigned int v3;  // r3
    unsigned int v0;  // [bp-0x14]

    v1 = a0->field_8;
    a0->field_0 = v1;
    if (a2)
        sub_810004cd("basic_string: construction from null is not valid"); /* do not return */
    v2 = a2;
    v0 = a2;
    if (15 < a2)
    {
        v3 = a2;
        v1 = sub_81070825(a0, &v0, CallReturn, v2);
        a0->field_0 = v1;
        *(unsigned int *)a0->field_8 = v0;
        v2 = v3;
LABEL_8107e2a1:
        sub_81094c19(v1, a1, v2);
        v2 = v0;
        v1 = a0->field_0;
    }
    else if (a2 == 1)
    {
        a0->field_8[0] = *a1;
    }
    else if (a2)
    {
        goto LABEL_8107e2a1;
    }
    *(unsigned int *)(a0 + sub_4) = v2;
    *((char *)v1 + v2) = (char)CallReturn;
    return a0;
}
