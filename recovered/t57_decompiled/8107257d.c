
unsigned int * sub_8107257d(unsigned int *a0, int a1)
{
    *a0 = a0 + 2;
    if (!a1)
        sub_810004cd("basic_string: construction from null is not valid"); /* do not return */
    sub_810724e1(a0, a1, a1 + sub_81098a41(a1), CallReturn);
    return a0;
}
