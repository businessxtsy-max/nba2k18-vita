typedef struct st_810708f1_0 {
    char padding_0[4];
    int field_4;
} st_810708f1_0;

int sub_810708f1(st_810708f1_0 *a0, int a1, int a2, unsigned int a3)
{
    unsigned int v0;  // [bp-0x8]

    v0 = a3;
    if ((unsigned int)*(int *)(a0 + sub_4) < (unsigned int)a1)
        sub_810005c7("%s: __pos (which is %zu) > this->size() (which is %zu)", a2, a1); /* do not return */
    return a1;
}
