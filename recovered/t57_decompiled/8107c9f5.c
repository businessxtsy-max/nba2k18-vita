
void* * sub_8107c9f5(void* *a0, unsigned int a1, unsigned int a2, int a3)
{
    unsigned int v2;  // r7
    void* v3;  // r3
    int v0;  // [bp-0x18]
    char v1;  // [bp+0x0]

    v0 = a3;
    v2 = v1;
    if (a2 + 0x3ffffffc - *(int *)((char *)*a0 - 12) < (unsigned int)a3)
        sub_81000563("basic_string::_M_replace_aux"); /* do not return */
    sub_8107c61d();
    if (!a3)
        return a0;
    v3 = *a0;
    *((char *)v3 + a1) = v2;
    if (a3 == 1)
        return a0;
    sub_81094ff1(v3 + a1, v2, a3, v3);
    return a0;
}
