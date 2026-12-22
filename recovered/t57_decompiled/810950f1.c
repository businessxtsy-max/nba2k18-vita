typedef struct st_810950f1_0 {
    char padding_0[12];
    int field_c;
} st_810950f1_0;


int sub_810950f1(int a0)
{
    st_810950f1_0 *v0;  // r0

    v0 = sub_8109f905();
    sub_810a5f55(v0->field_c, "Memory allocation statistics %s\n", a0);
    return sub_810a6b71(v0);
}
