typedef struct st_81071b51_0 {
    struct st_81071b51_1 *field_0;
    int field_4;
} st_81071b51_0;

typedef struct st_81071b51_1 {
    char field_0;
} st_81071b51_1;


unsigned int sub_81071b51(st_81071b51_0 *a0, char *a1, unsigned int a2, int a3)
{
    unsigned int v2;  // lr
    unsigned int v3;  // r3
    unsigned int v4;  // r2
    unsigned int v0;  // [bp-0xc]
    unsigned int v1;  // [bp-0x4]

    v1 = v2;
    if ((unsigned int)*(int *)(a0 + sub_4) < (unsigned int)a3)
        sub_810005c7("%s: __pos (which is %zu) > this->size() (which is %zu)", "basic_string::copy", a3); /* do not return */
    v3 = *(int *)(a0 + sub_4) - a3;
    v4 = (v3 <= a2 ? v3 : a2);
    if (!v4)
    {
        return v4;
    }
    else if (v4 != 1)
    {
        v0 = v4;
        sub_81094c19(a1);
        return v0;
    }
    else
    {
        *a1 = *(char *)&a0->field_0[a3];
        return 1;
    }
}
