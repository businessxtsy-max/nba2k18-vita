typedef struct st_8107217d_0 {
    unsigned int field_0;
    int field_4;
} st_8107217d_0;

unsigned int sub_8107217d(st_8107217d_0 *a0, int a1, unsigned int a2, unsigned int a3)
{
    unsigned int v2;  // lr
    unsigned int v3;  // r3
    unsigned int v4;  // r3
    unsigned int v5;  // r0
    unsigned int v0;  // [bp-0x4]
    unsigned int v1;  // [bp+0x0]

    v0 = v2;
    if ((unsigned int)*(int *)(a0 + sub_4) < (unsigned int)a1)
        sub_810005c7("%s: __pos (which is %zu) > this->size() (which is %zu)", "basic_string::compare", a1); /* do not return */
    v3 = *(int *)(a0 + sub_4) - a1;
    v4 = (a2 <= v3 ? a2 : v3);
    if ((v4 <= v1 ? v4 : v1))
    {
        v5 = sub_81094b99(a0->field_0 + a1);
        if (v5)
            return v5;
    }
    return v4 - v1;
}
