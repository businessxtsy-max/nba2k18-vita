typedef struct st_81072035_0 {
    unsigned int field_0;
    int field_4;
} st_81072035_0;

unsigned int sub_81072035(st_81072035_0 *a0, int a1, unsigned int a2, st_81072035_0 *a3)
{
    int v0;  // r4
    unsigned int v1;  // r3
    unsigned int v2;  // r4
    unsigned int v3;  // r3
    unsigned int v4;  // r0

    v0 = *(int *)(a0 + sub_4);
    if ((unsigned int)v0 < (unsigned int)a1)
        sub_810005c7("%s: __pos (which is %zu) > this->size() (which is %zu)", "basic_string::compare", a1, v0); /* do not return */
    v1 = v0 - a1;
    v2 = *(int *)(a3 + sub_4);
    v3 = (a2 <= v1 ? a2 : v1);
    if ((v3 <= v2 ? v3 : v2))
    {
        v4 = sub_81094b99(a0->field_0 + a1, a3->field_0);
        if (v4)
            return v4;
    }
    return v3 - v2;
}
