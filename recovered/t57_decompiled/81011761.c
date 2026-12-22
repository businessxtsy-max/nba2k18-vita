typedef struct st_81011761_0 {
    unsigned int field_0;
    unsigned int field_4;
} st_81011761_0;

extern char g_810b466c;
extern unsigned long long g_810c2990;
extern unsigned int g_813eb1b8;
extern unsigned int g_813eb1d0;
extern unsigned int g_813eb1d8;
extern unsigned int g_813eb1fc;
extern unsigned int g_813eb200;
extern unsigned int g_813eb204;
extern unsigned int g_813eb20c;
extern unsigned int g_813eb210;
extern unsigned int g_813eb214;
extern unsigned int g_813eb218;
extern unsigned int g_813eb21c;
extern unsigned int g_813eb220;
extern unsigned int g_813eb224;
extern unsigned int g_813eb228;
extern unsigned int g_813eb230;
extern unsigned int g_813eb234;
extern unsigned int g_813eb23c;
extern unsigned int g_813eb240;
extern unsigned int g_813eb244;
extern unsigned int g_813eb248;
extern unsigned int g_813eb24c;
extern unsigned long long g_813eb254;
extern unsigned long long g_813eb260;
extern unsigned long long g_813eb26c;
extern unsigned long long g_813eb278;
extern unsigned long long g_813eb284;
extern unsigned long long g_813eb290;
extern unsigned long long g_813eb29c;
extern unsigned long long g_813eb2a8;
extern unsigned long long g_813eb2b4;
extern unsigned int g_813eb338;
extern unsigned int g_813eb384;
extern unsigned int g_813eb388;
extern unsigned int g_813eb38c;
extern unsigned long long g_813eb394;
extern unsigned long long g_813eb3a0;
extern unsigned long long g_813eb3ac;
extern unsigned long long g_813eb3b8;
extern unsigned long long g_813eb3c4;
extern unsigned long long g_813eb3d0;
extern unsigned long long g_813eb3dc;
extern unsigned long long g_813eb3e8;
extern unsigned long long g_813eb3f4;
extern unsigned int g_813eb400;
extern unsigned int g_813eb44c;
extern unsigned int g_813eb450;
extern unsigned int g_813eb454;
extern unsigned int g_813eb458;
extern unsigned int g_813eb45c;
extern unsigned int g_813eb460;
extern unsigned int g_813eb464;
extern unsigned int g_813eb468;
extern unsigned int g_813eb46c;
extern unsigned int g_813eb470;
extern unsigned int g_813eb474;
extern unsigned int g_813eb478;
extern unsigned int g_813eb480;
extern unsigned int g_813eb48c;
extern unsigned int g_813eb494;
extern unsigned long long g_813eb49c;
extern unsigned long long g_813eb4a4;
extern unsigned long long g_813eb4ac;
extern unsigned long long g_813eb4b4;
extern unsigned long long g_813eb4bc;
extern unsigned long long g_813eb4c4;
extern unsigned long long g_813eb4cc;
extern unsigned long long g_813eb4d4;
extern unsigned long long g_813eb4dc;
extern unsigned long long g_813eb4e4;
extern unsigned long long g_813eb4ec;
extern unsigned long long g_813eb4f4;
extern unsigned long long g_813eb4fc;
extern unsigned long long g_813eb504;
extern unsigned long long g_813eb50c;
extern unsigned long long g_813eb514;
extern unsigned int g_813eb51c;
extern unsigned int g_813eb520;
extern unsigned int g_813eb524;
extern unsigned int g_813eb528;
extern unsigned int g_813eb52c;
extern unsigned int g_813eb530;
extern unsigned int g_813eb534;
extern unsigned int g_813eb538;
extern unsigned int g_813eb53c;
extern unsigned int g_813eb540;
extern unsigned int g_813eb544;
extern unsigned int g_813eb548;
extern unsigned int g_813eb54c;
extern unsigned int g_813eb550;
extern unsigned int g_813eb560;
extern unsigned int g_813eb564;
extern unsigned int g_813eb568;
extern unsigned long long g_813eb570;
extern unsigned long long g_813eb578;
extern unsigned long long g_813eb580;
extern unsigned long long g_813eb588;

void sub_81011761(void)
{
    st_81011761_0 *v5;  // r3
    unsigned int *v6;  // r0
    uint128_t v15;  // d22
    unsigned long long *v7;  // r2
    unsigned long long *iter;  // r3
    unsigned long long v9;  // d17
    unsigned long long *v10;  // r2
    uint128_t v11;  // d18
    uint128_t v12;  // d16
    uint128_t v13;  // d24
    uint128_t v14;  // d20
    unsigned long long v0;  // [bp-0x60]
    unsigned long long v1;  // [bp-0x58]
    unsigned long long v2;  // [bp-0x50]
    unsigned long long v3;  // [bp-0x48]
    unsigned long long v4;  // [bp-0x40]

    v4 = CONCAT(sub_81012369, sub_810122f1);
    v3 = CONCAT(sub_81012355, sub_810122cd);
    v2 = CONCAT(sub_81012345, sub_810122ad);
    v1 = CONCAT(sub_81012331, sub_81012289);
    v0 = CONCAT(sub_81012321, sub_81012269);
    g_813eb564 = 1;
    v5 = sub_810045a9(1, 264, sub_81012269, sub_81012321);
    v5->field_0 = 1246708298;
    *(char **)(v5 + sub_4) = "Activity";
    g_813eb568 = v5;
    v6 = sub_810045a9(1, 264, "Activity", v5);
    v7 = &g_810c2990;
    *v6 = 1246708298;
    *(char **)(v6 + sub_4) = &g_810b466c;
    iter = 0x813eb1c0;
    g_813eb1b8 = v6;
    do
    {
        v9 = v7[1];
        v10 = v7 + UnresolvableCallTarget;
        *iter = *v7;
        iter[1] = v9;
        iter += UnresolvableCallTarget;
        v7 = v10;
    } while (iter != &g_813eb560);
    g_813eb1d8 = sub_81010369;
    g_813eb1fc = " ";
    g_813eb21c = " ";
    g_813eb220 = sub_81010211;
    g_813eb230 = sub_81010281;
    g_813eb234 = sub_81010329;
    g_813eb23c = sub_81010201;
    g_813eb240 = sub_810018d9;
    g_813eb244 = sub_81011c19;
    v11 = (uint128_t)Dup(sub_81011b4d);
    g_813eb560 = sub_81010385;
    v12 = (uint128_t)Dup(sub_81011b21);
    g_813eb26c = v0;
    g_813eb284 = v0;
    g_813eb214 = sub_8101020d;
    g_813eb218 = " ";
    g_813eb29c = v2;
    g_813eb224 = sub_8101020d;
    g_813eb228 = " ";
    g_813eb2b4 = v4;
    g_813eb1d0 = " ";
    g_813eb338 = sub_810102e5;
    g_813eb200 = " ";
    g_813eb204 = " ";
    g_813eb20c = " ";
    g_813eb210 = " ";
    g_813eb248 = sub_81012249;
    g_813eb24c = sub_81012311;
    g_813eb254 = v0;
    g_813eb260 = v0;
    g_813eb278 = v0;
    g_813eb290 = v1;
    g_813eb2a8 = v3;
    g_813eb384 = sub_81011be5;
    g_813eb388 = sub_81012249;
    v13 = (uint128_t)Dup(sub_810101d9);
    g_813eb38c = sub_81012311;
    g_813eb394 = v0;
    g_813eb468 = " ";
    g_813eb3ac = v0;
    g_813eb3c4 = v0;
    g_813eb3dc = v2;
    g_813eb3f4 = v4;
    g_813eb400 = sub_81011c4d;
    v14 = (uint128_t)Dup(sub_810101ed);
    g_813eb44c = sub_81011675;
    v15 = (uint128_t)Dup(" ");
    g_813eb450 = sub_810101c5;
    g_813eb3a0 = v0;
    g_813eb454 = sub_8101163d;
    g_813eb540 = sub_8101163d;
    g_813eb3b8 = v0;
    g_813eb458 = sub_81011759;
    g_813eb544 = sub_81011759;
    g_813eb3d0 = v1;
    g_813eb530 = sub_81011701;
    g_813eb3e8 = v3;
    g_813eb534 = sub_810115c5;
    g_813eb45c = sub_81011609;
    g_813eb460 = sub_810115b9;
    g_813eb464 = sub_81010089;
    g_813eb46c = sub_810101cd;
    g_813eb470 = sub_8101024d;
    g_813eb474 = sub_810101f1;
    g_813eb478 = sub_810101f9;
    g_813eb480 = sub_81011bb9;
    g_813eb48c = sub_81011ba1;
    g_813eb494 = sub_81011bcd;
    g_813eb49c = *(unsigned long long *)&v13;
    g_813eb4a4 = *(unsigned long long *)((void*)&v13 + 8);
    g_813eb4ac = *(unsigned long long *)&v13;
    g_813eb4b4 = *(unsigned long long *)((void*)&v13 + 8);
    g_813eb4bc = *(unsigned long long *)&v14;
    g_813eb4c4 = *(unsigned long long *)((void*)&v14 + 8);
    g_813eb548 = sub_8101020d;
    g_813eb54c = " ";
    g_813eb520 = " ";
    g_813eb524 = " ";
    g_813eb528 = " ";
    g_813eb580 = *(unsigned long long *)&v15;
    g_813eb588 = *(unsigned long long *)((void*)&v15 + 8);
    *(void* *)&g_813eb588 = sub_81010235;
    *(void* *)((char *)&g_813eb588 + 4) = sub_81010241;
    *(void* *)&g_813eb580 = sub_81010241;
    g_813eb4cc = *(unsigned long long *)&v14;
    g_813eb4d4 = *(unsigned long long *)((void*)&v14 + 8);
    g_813eb538 = sub_810101d9;
    g_813eb4dc = *(unsigned long long *)&v11;
    g_813eb4e4 = *(unsigned long long *)((void*)&v11 + 8);
    g_813eb53c = sub_810101ed;
    g_813eb4fc = *(unsigned long long *)&v12;
    g_813eb504 = *(unsigned long long *)((void*)&v12 + 8);
    g_813eb550 = sub_8101022d;
    g_813eb570 = *(unsigned long long *)&v15;
    g_813eb578 = *(unsigned long long *)((void*)&v15 + 8);
    g_813eb51c = sub_810102ad;
    g_813eb4ec = *(unsigned long long *)&v11;
    g_813eb4f4 = *(unsigned long long *)((void*)&v11 + 8);
    g_813eb52c = sub_8101021d;
    g_813eb50c = *(unsigned long long *)&v12;
    g_813eb514 = *(unsigned long long *)((void*)&v12 + 8);
    return;
}
