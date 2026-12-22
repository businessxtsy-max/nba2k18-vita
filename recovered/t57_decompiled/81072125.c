typedef struct st_81072125_0 {
    unsigned int field_0;
    int field_4;
} st_81072125_0;

unsigned int sub_81072125(st_81072125_0 *a0, int a1, unsigned int a2, int a3)
{
    int v0;  // r4
    unsigned int v1;  // r4
    unsigned int v2;  // r4
    unsigned int v3;  // r0
    unsigned int v4;  // r0

    v0 = *(int *)(a0 + sub_4);
    if ((unsigned int)v0 < (unsigned int)a1)
        sub_810005c7("%s: __pos (which is %zu) > this->size() (which is %zu)", "basic_string::compare", a1, v0); /* do not return */
    v1 = v0 - a1;
    v2 = (a2 <= v1 ? a2 : v1);
    v3 = sub_81098a41(a3);
    if ((v2 <= v3 ? v2 : v3))
    {
        v4 = sub_81094b99(a0->field_0 + a1, a3);
        if (v4)
            return v4;
    }
    return v2 - v3;
}
