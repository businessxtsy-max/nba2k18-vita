typedef struct st_81057f0d_0 {
    void* field_0;
    int field_4;
    int field_8;
} st_81057f0d_0;


void sub_81057f0d(st_81057f0d_0 *a0, char *a1, int a2)
{
    void* v0;  // r12
    int v1;  // r3

    v0 = &a0->field_8;
    a0->field_0 = v0;
    if (a2)
        sub_810004cd("basic_string: construction from null is not valid"); /* do not return */
    v1 = a2;
    if (15 < (unsigned int)a2)
    {
        v1 = a2;
        v0 = sub_81070825();
        a0->field_0 = v0;
        a0->field_8 = a2;
LABEL_81057f63:
        sub_81094c19(v0, a1, v1);
        v1 = a2;
        v0 = a0->field_0;
    }
    else if (a2 == 1)
    {
        *(char *)&a0->field_8 = *a1;
    }
    else if (a2)
    {
        goto LABEL_81057f63;
    }
    *(int *)(a0 + sub_4) = v1;
    *((char *)v0 + v1) = (char)CallReturn;
    return;
}
