
char ** sub_8107d93d(char **a0, unsigned int *a1, unsigned int a2, unsigned int a3)
{
    lr = *a1;
    if ((unsigned int)*(int *)(lr - 12) < a2)
        sub_810005c7("%s: __pos (which is %zu) > this->size() (which is %zu)", "basic_string::basic_string"); /* do not return */
    *a0 = sub_8107d891(lr + a2, a2 + a3 + lr);
    return a0;
}
