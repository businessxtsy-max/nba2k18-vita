typedef struct st_81007629_0 {
    char padding_0[8];
    unsigned short field_8;
} st_81007629_0;


int sub_81007629(unsigned int a0, st_81007629_0 *a1, unsigned int a2, unsigned int a3, unsigned int a4, int a5)
{
    unsigned short v1;  // r7
    unsigned int v0;  // [bp-0x10]

    a1->field_8 = v1;
    v0 = a3 * 2;
    sub_81001559("ALooper_addFd(fd=0x%x, ident=%d)\n", a1, a2, a3);
    return sub_81004789(a1, a2, a5);
}
