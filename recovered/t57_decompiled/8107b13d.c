typedef struct st_8107b13d_0 {
    int field_0;
    char padding_4[4];
    unsigned int field_8;
    char field_c;
} st_8107b13d_0;

typedef struct st_8107b13d_1 {
    char field_0;
} st_8107b13d_1;


st_8107b13d_1 ** sub_8107b13d(st_8107b13d_1 **a0, char *a1, int a2)
{
    int v2;  // r3
    st_8107b13d_0 *v3;  // r5
    char *v4;  // r6
    int v0;  // [bp-0x24]
    char v1;  // [bp-0x1c]

    if (!a2)
    {
        *a0 = 0x819ba774;
        return a0;
    }
    else if (a1)
    {
        v0 = a2;
        v2 = v0;
        v3 = sub_8107c3dd(a2, CallReturn, &v1);
        v4 = &v3->field_c;
        if (v2 != 1)
        {
            v0 = v2;
            sub_81094c19(v4, a1, v2);
            v2 = v0;
        }
        else
        {
            v3->field_c = *a1;
        }
        if (v3 != 0x819ba768)
        {
            v3->field_0 = v2;
            v3->field_8 = CallReturn;
            (&v3->field_c)[v2] = (char)CallReturn;
        }
        *a0 = v4;
        return a0;
    }
    else
    {
        sub_810004cd("basic_string::_S_construct null not valid"); /* do not return */
    }
}
