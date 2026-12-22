typedef struct st_81072089_1 {
    unsigned int field_0;
    unsigned int field_4;
} st_81072089_1;

typedef struct st_81072089_0 {
    unsigned int field_0;
    struct st_81072089_1 *field_4;
} st_81072089_0;

unsigned int sub_81072089(st_81072089_0 *a0, unsigned int *a1, unsigned int *a2, unsigned int *a3, unsigned int a4, unsigned int *a5)
{
    unsigned int *v0;  // r4
    unsigned int *v1;  // r3
    unsigned int *v2;  // r2
    unsigned int *v3;  // r4
    unsigned int *v4;  // r4
    unsigned int *v5;  // r3
    unsigned int *v6;  // r3
    unsigned int v7;  // r0

    v0 = *(int *)(a0 + sub_4);
    v1 = (v0 < a1 ? v0 : a3);
    v2 = (v0 < a1 ? a1 : a2);
    if (v0 >= a1 && (unsigned int)*(int *)(v1 + sub_4) >= a4)
    {
        v3 = v0 - a1;
        v4 = (v2 <= v3 ? v2 : v3);
        v5 = *(int *)(v1 + sub_4) - a4;
        v6 = (a5 <= v5 ? a5 : v5);
        if ((v4 <= v6 ? v4 : v6))
        {
            v7 = sub_81094b99(a0->field_0 + (char *)a1, *v1 + a4);
            if (v7)
                return v7;
        }
        return v4 - v6;
    }
    sub_810005c7("%s: __pos (which is %zu) > this->size() (which is %zu)", "basic_string::compare"); /* do not return */
}
