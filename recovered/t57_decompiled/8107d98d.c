
char ** sub_8107d98d(char **a0, unsigned int **a1, unsigned int a2, unsigned int a3)
{
    if ((unsigned int)*(int *)((char *)*a1 - 12) < a2)
        sub_810005c7("%s: __pos (which is %zu) > this->size() (which is %zu)", "basic_string::substr"); /* do not return */
    sub_8107d93d(a0, a1, a2, a3);
    return a0;
}
