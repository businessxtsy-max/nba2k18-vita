typedef struct st_8105acb9_0 {
    struct st_8105acb9_0 *field_0;
    char padding_4[4];
    unsigned int field_8;
    int field_c;
    unsigned int field_10;
} st_8105acb9_0;


void sub_8105acb9(st_8105acb9_0 *a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    st_8105acb9_0 *v1;  // r3
    st_8105acb9_0 *v2;  // r5
    st_8105acb9_0 *v3;  // r3
    unsigned int v0;  // [bp-0x18]

    v0 = a3;
    v1 = a0->field_0;
    if (a0 == v1)
        return;
    while (1)
    {
        if (v1->field_8 != 67)
        {
            v1 = v1->field_0;
            goto LABEL_8105acd5;
        }
        else
        {
            v2 = v1->field_0;
            if (*(int *)(v1 + UnresolvableCallTarget) != 7 || sub_81094b99(v1->field_c, "defined"))
            {
                v1 = v2;
LABEL_8105acd5:
                if (a0 == v1)
                    return;
            }
            else
            {
                if (a0 == v2)
                    return;
                v3 = v2->field_0;
                v2->field_8 = 94;
                if (a0 == v3)
                    return;
                v3->field_8 = 94;
                v1 = v2;
            }
        }
    }
}
