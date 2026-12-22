
void sub_8107d335(unsigned int **a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    unsigned int v0;  // [bp-0x8]

    v0 = a3;
    lr = *(int *)((char *)*a0 - 12);
    if (0x3ffffffc < a1)
    {
        sub_81000563("basic_string::resize"); /* do not return */
    }
    else if ((unsigned int)lr >= a1)
    {
        if (a1 >= (unsigned int)lr)
            return;
        sub_8107c61d();
        return;
    }
    else
    {
        sub_8107d291(a0, a1 - lr, a2);
        return;
    }
}
