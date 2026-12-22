extern unsigned int g_819bcb24;
extern unsigned int g_819bcb28;
extern unsigned int g_819bcb2c;
extern unsigned int g_819bcbc8;
extern unsigned int g_819bcbcc;
extern unsigned long long g_819bcbd0;
extern unsigned int g_819bcbd8;
extern unsigned short g_819bcbdc;
extern int g_819bcf48;
extern unsigned int g_819bcf50;
extern unsigned int g_819bcf64;
extern unsigned int g_819bcf68;
extern unsigned int g_819bcf6c;
extern unsigned int g_819bd008;
extern unsigned int g_819bd00c;
extern unsigned long long g_819bd010;
extern unsigned int g_819bd018;
extern unsigned short g_819bd01c;

void sub_8109f929(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    unsigned int v0;  // [bp-0x20]

    v0 = a3;
    sub_81094ff1(&g_819bcf50, CallReturn, 0x43800);
    g_819bcf48 = sub_810af1b0("reent list access mutex", CallReturn, CallReturn, CallReturn);
    g_819bcf50 = sub_810af230(g_819bcf48);
    sub_81094ff1(-2120495264, CallReturn, 1064);
    g_819bcf64 = 2174472780;
    g_819bcf68 = 2174472884;
    g_819bcf6c = 2174472988;
    g_819bd010 = 2882351886;
    g_819bd008 = 1;
    g_819bd00c = CallReturn;
    g_819bd018 = 384748;
    g_819bd01c = 11;
    *(unsigned int *)sub_810af220(137) = 2174472032;
    sub_81094ff1(-2120496352, CallReturn, 1064);
    g_819bcbc8 = 1;
    g_819bcbcc = CallReturn;
    g_819bcbd0 = 2882351886;
    g_819bcbd8 = 384748;
    g_819bcbdc = 11;
    g_819bcb24 = 2174471692;
    g_819bcb28 = 2174471796;
    g_819bcb2c = 2174471900;
    return;
}
