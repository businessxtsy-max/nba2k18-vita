typedef struct st_81019ec9_2 {
    char padding_0[1116];
    unsigned long long field_45c;
    char padding_464[2388];
    unsigned long long field_db8;
} st_81019ec9_2;

typedef struct st_81019ec9_1 {
    char padding_0[4];
    unsigned long long field_4;
    char padding_c[780];
    unsigned long long field_318;
    char padding_320[5384];
    unsigned long long field_1828;
} st_81019ec9_1;

typedef struct st_81019ec9_0 {
    char padding_0[84676];
    unsigned long long field_14ac4;
    char padding_14acc[8412];
    unsigned long long field_16ba8;
    char padding_16bb0[5200];
    char field_18000;
    char padding_18001[1115];
    unsigned long long field_1845c;
    char padding_18464[2388];
    unsigned long long field_18db8;
    char padding_18dc0[576];
    char field_19000;
    char padding_19001[3];
    unsigned long long field_19004;
    char padding_1900c[780];
    unsigned long long field_19318;
    char padding_19320[5384];
    unsigned long long field_1a828;
} st_81019ec9_0;

extern char g_810b6628;
extern int g_810b662c;
extern int g_810b6640;
extern int g_810b664c;
extern int g_810b6674;
extern int g_810b668c;
extern int g_810b66a8;
extern int g_810b66c8;
extern int g_810b66e0;
extern int g_810b6718;
extern int g_810b673c;
extern int g_810b6750;
extern int g_810b676c;
extern int g_810b6798;
extern char g_810ba634;
extern unsigned int g_810c2d68;
extern unsigned int g_810c2d70;
extern unsigned int g_810c2d78;
extern unsigned int g_810c2d80;
extern unsigned int g_810c2d88;
extern unsigned int g_810c2d90;
extern unsigned int g_810c2d98;
extern unsigned int g_810c2da0;
extern unsigned int g_810c2da8;
extern unsigned int g_810c2db0;
extern unsigned int g_810c2db8;
extern unsigned int g_810c2dc0;
extern unsigned int g_810c2dc8;
extern unsigned int g_810c2dd0;
extern unsigned int g_810c2dd8;
extern unsigned int g_810c2de0;
extern unsigned int g_810c2de8;
extern unsigned int g_810f0e58;
extern unsigned int g_813eb964;
extern unsigned int g_813eb988;
extern unsigned int g_813eb98c;
extern unsigned int g_813eb990;
extern unsigned int g_813eb994;
extern unsigned int g_813eb998;
extern unsigned int g_813eb9a4;
extern unsigned int g_813eb9a8;
extern unsigned int g_813eb9ac;
extern unsigned int g_813eb9b8;
extern unsigned int g_813eb9c0;
extern unsigned int g_813eb9c4;
extern unsigned int g_813ec5d0;
extern unsigned int g_813ec650;
extern unsigned int g_813ec654;
extern unsigned int g_813ec658;
extern unsigned int g_813ec65c;
extern unsigned int g_813ec660;
extern unsigned int g_813ec664;
extern unsigned int g_813ec668;
extern unsigned int g_813ec674;
extern unsigned int g_813ec678;
extern unsigned int g_813ec694;
extern unsigned int g_813ec69c;
extern unsigned int g_813ec6a8;
extern unsigned int g_813ec6bc;
extern unsigned int g_813ec6f8;
extern unsigned int g_813ec6fc;
extern unsigned int g_813ec700;
extern unsigned int g_813ec714;
extern unsigned int g_813ec720;
extern unsigned int g_813ec734;
extern unsigned int g_813ec738;
extern unsigned int g_813ec73c;

int sub_81019ec9(void)
{
    unsigned int v7;  // r2
    unsigned long long *v17;  // r9
    unsigned int v8;  // r3
    st_81019ec9_0 *v14;  // r9
    int v15;  // r0
    unsigned int v0;  // [bp-0x48]
    unsigned int v1;  // [bp-0x44]
    unsigned int v2;  // [bp-0x40]
    unsigned int v3;  // [bp-0x3c]
    st_81019ec9_1 *v4;  // [bp-0x34], Other Possible Types: st_81019ec9_2 *
    unsigned int v5;  // [bp-0x30], Other Possible Types: unsigned long long

    g_813ec714 = sub_81019bf9(24472376 + *(int *)0x810f2a00, sub_81019af5, &g_810c2d68);
    g_813ec6fc = sub_81019bf9(12944048 + *(int *)0x810f2a00, sub_810197e9, &g_810c2d70);
    g_813ec6f8 = sub_81019bf9(24480528 + *(int *)0x810f2a00, sub_81019781, &g_810c2d78);
    g_813ec700 = sub_81019bf9(24490624 + *(int *)0x810f2a00, sub_81019851, &g_810c2d80);
    g_813ec6a8 = 23935452 + *(int *)0x810f2a00;
    g_813ec69c = sub_81019bf9(0x16d4ff0 + *(int *)0x810f2a00, sub_810191c9, &g_810c2d88);
    sub_81001559(&g_810b662c, (g_813ec69c ? "yes" : &g_810b6628), v7, v8);
    g_810f0e58 = sub_810af1b0(&g_810b6640, CallReturn, CallReturn, CallReturn);
    g_813ec694 = sub_81019bf9(24210464 + *(int *)0x810f2a00, sub_810190d5, &g_810c2d90);
    g_813ec6bc = sub_81019bf9(9783472 + *(int *)0x810f2a00, sub_810194c1, &g_810c2d98);
    g_813eb9c0 = sub_81019bf9(13411216 + *(int *)0x810f2a00, sub_810189dd, &g_810c2da0);
    sub_81001559(&g_810b664c, (g_813ec6bc ? &g_810ba634 : "FAILED"), (g_813eb9c0 ? &g_810ba634 : "FAILED"), g_813ec6bc);
    g_813ec678 = sub_81019bf9(23943316 + *(int *)0x810f2a00, sub_810190b1, &g_810c2da8);
    sub_81001559(&g_810b6674, (g_813ec694 ? "yes" : &g_810b6628), (g_813ec678 ? "yes" : &g_810b6628), g_813ec694);
    g_813eb9b8 = sub_81019bf9(24569288 + *(int *)0x810f2a00, sub_8101898d, &g_810c2db0);
    g_813ec720 = sub_81019bf9(24570012 + *(int *)0x810f2a00, sub_81019d01, &g_810c2db8);
    g_813eb964 = sub_81019bf9(24055244 + *(int *)0x810f2a00, sub_810186b9, &g_810c2dc0);
    sub_81001559(&g_810b668c, (g_813eb9b8 ? "yes" : &g_810b6628), (g_813ec720 ? "yes" : &g_810b6628), (g_813eb964 ? "yes" : &g_810b6628));
    g_813eb9ac = sub_81019bf9(20933700 + *(int *)0x810f2a00, sub_81018935, &g_810c2dc8);
    sub_81001559(&g_810b66a8, (g_813eb9ac ? "yes" : &g_810b6628), v7, v8);
    g_813ec73c = sub_81019bf9(13573904 + *(int *)0x810f2a00, sub_81019dc9, &g_810c2dd0);
    g_813ec738 = sub_81019bf9(*(int *)0x810f2a00 + 13566260, sub_81019d91, &g_810c2dd8);
    g_813ec734 = sub_81019bf9(13552580 + *(int *)0x810f2a00, sub_81019d55, &g_810c2dd8);
    sub_81001559(&g_810b66c8, (g_813ec73c ? "yes" : &g_810b6628), (g_813ec738 ? "yes" : &g_810b6628), (g_813ec734 ? "yes" : &g_810b6628));
    v14 = *(int *)0x810f2a00 + 0x1700000;
    v4 = &v14->padding_18dc0[560];
    v5 = *(long long *)&v4->padding_c[776];
    g_813ec668 = sub_81019bf9(24220440 + *(int *)0x810f2a00, sub_81018d4d, &v5);
    g_813ec664 = sub_81019bf9(24194884 + *(int *)0x810f2a00, sub_81018cf5, &g_810c2de0);
    v15 = sub_81019bf9(24179852 + *(int *)0x810f2a00, sub_81018c9d, &g_810c2de8);
    g_813ec660 = v15;
    sub_81001559(&g_810b66e0, (g_813ec664 ? &g_810ba634 : "FAILED"), (v15 ? &g_810ba634 : "FAILED"), v8);
    v5 = *(long long *)(v4 + sub_4);
    g_813ec65c = sub_81019bf9(24219652 + *(int *)0x810f2a00, sub_81018c45, &v5);
    v4 = &v14->padding_16bb0[5192];
    v5 = *(long long *)&(v4->padding_0)[1];
    g_813ec658 = sub_81019bf9(24216668 + *(int *)0x810f2a00, sub_81018bed, &v5);
    v5 = *(long long *)&v14->padding_19320[5360];
    g_813ec654 = sub_81019bf9(24225832 + *(int *)0x810f2a00, sub_81018b95, &v5);
    v5 = *(long long *)&v14->padding_14acc[8408];
    g_813ec650 = sub_81019bf9(24210344 + *(int *)0x810f2a00, sub_81018b3d, &v5);
    v5 = *(long long *)(*(int *)0x810f2a00 + 24271080);
    g_813ec5d0 = sub_81019bf9(24271080 + *(int *)0x810f2a00, sub_81018ae5, &v5);
    v5 = *(long long *)&v4->padding_464[2384];
    g_813ec674 = sub_81019bf9(24219064 + *(int *)0x810f2a00, sub_81018da5, &v5);
    v5 = *(long long *)&(v14->padding_0)[1];
    g_813eb9c4 = sub_81019bf9(24201924 + *(int *)0x810f2a00, sub_81018a31, &v5);
    v17 = *(int *)0x810f2a00 + 0x920000;
    sub_81001559(&g_810b6718, (g_813eb9c4 ? &g_810ba634 : "FAILED"), v7, v8);
    v5 = *(long long *)(*(int *)0x810f2a00 + 21277756);
    g_813eb988 = sub_81019bf9(21277756 + *(int *)0x810f2a00, sub_810186d9, &v5);
    v5 = v17[5922];
    g_813eb9a8 = sub_81019bf9(9615632 + *(int *)0x810f2a00, sub_810188e1, &v5);
    v5 = v17[6797];
    g_813eb9a4 = sub_81019bf9(9622632 + *(int *)0x810f2a00, sub_810188b9, &v5);
    sub_81001559(&g_810b673c, (g_813eb9a8 ? 1 : g_813eb9a8), (g_813eb9a4 ? 1 : g_813eb9a4), v8);
    v5 = *(long long *)(*(int *)0x810f2a00 + 13525792);
    g_813eb998 = sub_81019bf9(13525792 + *(int *)0x810f2a00, sub_81018819, &v5);
    v5 = *(long long *)(*(int *)0x810f2a00 + 13438652);
    g_813eb994 = sub_81019bf9(*(int *)0x810f2a00 + 13438652, sub_810187b5, &v5);
    v5 = *(long long *)(*(int *)0x810f2a00 + 13607408);
    g_813eb990 = sub_81019bf9(13607408 + *(int *)0x810f2a00, sub_81018721, &v5);
    v5 = *(long long *)(*(int *)0x810f2a00 + 14065932);
    g_813eb98c = sub_81019bf9(14065932 + *(int *)0x810f2a00, sub_810186f5, &v5);
    v0 = (g_813eb98c ? 1 : g_813eb98c);
    sub_81001559(&g_810b6750, (g_813eb998 ? 1 : g_813eb998), (g_813eb994 ? 1 : g_813eb994), (g_813eb990 ? 1 : g_813eb990));
    v3 = (g_813ec674 ? 1 : g_813ec674);
    v2 = (g_813ec5d0 ? 1 : g_813ec5d0);
    v1 = (g_813ec650 ? 1 : g_813ec650);
    v0 = (g_813ec654 ? 1 : g_813ec654);
    sub_81001559(&g_810b676c, (g_813ec668 ? 1 : g_813ec668), (g_813ec65c ? 1 : g_813ec65c), (g_813ec658 ? 1 : g_813ec658));
    return sub_81001559(&g_810b6798, (g_813ec700 ? "yes" : &g_810b6628), v7, g_813ec700);
}
