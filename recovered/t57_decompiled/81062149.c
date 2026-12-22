typedef struct ustruct_1 {
    void* field_0;
    unsigned int field_4;
    char field_8[4];
} ustruct_1;

extern int g_810db3e0;
extern unsigned int g_819ba5c8;

int sub_81062149(void)
{
    unsigned int v2;  // r0
    unsigned int v3;  // r4
    unsigned int v4;  // lr
    ustruct_1 *v5;  // r0
    unsigned int v0;  // [bp-0x8]
    unsigned int v1;  // [bp-0x4]

    if (*(int *)0x819ba5cc == g_819ba5c8)
    {
        v0 = v3;
        v1 = v4;
        v5 = sub_8106f0c9(UnresolvableCallTarget);
        sub_810001ab(v5, "Unexpected end of line when processing IF or ELIF");
        sub_8106fce9(v5, &g_810db3e0, sub_81070c31); /* do not return */
    }
    g_819ba5c8 = *(int *)g_819ba5c8;
    return v2;
}
