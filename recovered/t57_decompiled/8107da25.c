typedef struct st_8107da25_0 {
    struct st_8107da25_1 *field_0;
    char padding_4[4];
    unsigned int field_8;
    char field_c;
} st_8107da25_0;

typedef struct st_8107da25_1 {
    char field_0;
} st_8107da25_1;


char * sub_8107da25(char *a0, char *a1)
{
    char *v0;  // r4
    st_8107da25_0 *v1;  // r5

    if (a0 == a1)
    {
        return 0x819ba774;
    }
    else if (a0)
    {
        v0 = a1 - a0;
        v1 = sub_8107c3dd(v0, CallReturn);
        if (v0 != 1)
            sub_81094c19(&v1->field_c, a0, v0);
        else
            v1->field_c = *a0;
        if (v1 == 0x819ba768)
            return &v1->field_c;
        v1->field_8 = CallReturn;
        v1->field_0 = v0;
        *(char *)(v1 + v0 + 12) = (char)CallReturn;
        return &v1->field_c;
    }
    else
    {
        sub_810004cd("basic_string::_S_construct null not valid"); /* do not return */
    }
}
