typedef struct st_810a6b71_0 {
    char padding_0[12];
    int field_c;
} st_810a6b71_0;


void sub_810a6b71(st_810a6b71_0 *a0)
{
    unsigned int v0;  // [bp-0x14]

    sub_810a6a81(sub_81094ff5());
    v0 = *(int *)0x819bcabc;
    sub_81095005(a0);
    sub_810a5f55(a0->field_c, "max system bytes = %10u\n", v0);
    sub_810a5f55(a0->field_c, "system bytes     = %10u\n", *0x819bca94);
    sub_810a5f55();
    return;
}
