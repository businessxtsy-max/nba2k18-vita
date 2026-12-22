typedef struct st_810950d1_0 {
    char padding_0[12];
    int field_c;
} st_810950d1_0;


int sub_810950d1(st_810950d1_0 *a0, int a1)
{
    sub_810a5f55(a0->field_c, "Memory allocation statistics %s\n", a1);
    return sub_810a6b71(a0);
}
