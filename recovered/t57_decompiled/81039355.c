extern char g_8147f41c;

unsigned int sub_81039355(void)
{
    unsigned int v1;  // r0
    unsigned int v2;  // r0
    unsigned int v0;  // [bp-0xc]

    sub_8106454d(sub_81048ec1, sub_81049061);
    v1 = sub_8106455d(CallReturn);
    g_8147f41c = ~v1 >> 31;
    if ((int)v1 < CallReturn)
    {
        v0 = &g_8147f41c;
        v2 = sub_8106455d("ur0:data/external/libshacccg.suprx");
        *(char *)v0 = ~v2 >> 31;
        return ~v2 >> 31;
    }
    return (CallReturn <= (int)v1 ? 1 : v1);
}
