typedef struct st_810c255d_5 {
    char padding_0[21];
    char field_15;
} st_810c255d_5;

typedef struct st_810c255d_0 {
    char padding_0[20];
    unsigned int field_14;
} st_810c255d_0;

typedef struct st_810c255d_4 {
    char padding_0[12];
    char field_c;
    char field_d;
    char padding_e[7];
    char field_15;
    char padding_16[7];
    char field_1d;
    char padding_1e[38];
    unsigned int field_44;
    char padding_48[12];
    struct st_810c255d_1 *field_54;
} st_810c255d_4;

typedef struct st_810c255d_3 {
    char padding_0[1];
    char field_1;
    char padding_2[10];
    char field_c;
    char padding_d[7];
    struct st_810c255d_2 *field_14;
    char padding_18[8];
    unsigned int field_20;
    unsigned int field_24;
    char padding_28[28];
    struct st_810c255d_4 *field_44;
    char padding_48[12];
    unsigned int field_54;
    char padding_58[8];
    unsigned int field_60;
} st_810c255d_3;

typedef struct st_810c255d_1 {
    char padding_0[29];
    char field_1d;
    char padding_1e[70];
    struct st_810c255d_0 *field_64;
} st_810c255d_1;

typedef struct st_810c255d_2 {
    char padding_0[29];
    char field_1d;
    char padding_1e[38];
    struct st_810c255d_0 *field_44;
    char padding_48[28];
    struct st_810c255d_3 *field_64;
} st_810c255d_2;

extern char g_43;
extern char g_44;
extern char g_4f;
extern char g_62;
extern struct st_810c255d_1 *g_64[];
extern char g_eb;
extern char g_f3;
extern char g_ff;
extern st_810c255d_0 *g_13e;
extern char g_1d5;
extern char g_1dd;
extern unsigned int g_208;
extern unsigned int g_3b8;
extern char g_3b9;
extern unsigned int g_3bc;
extern unsigned int g_3cc;
extern unsigned int g_3dc;
extern st_810c255d_4 *g_3ec;
extern unsigned int g_41c;

void sub_810c255d(unsigned int a0, unsigned int a1, unsigned int a2)
{
    unsigned int *v0;  // r4
    unsigned int idx;  // r4
    st_810c255d_1 *v10;  // r1
    st_810c255d_0 *v11;  // r1
    unsigned int idx1;  // r6
    unsigned int v13;  // r7
    st_810c255d_3 *v14;  // r5
    st_810c255d_4 *v15;  // r4
    st_810c255d_3 *v16;  // r5
    char v17;  // r7
    st_810c255d_2 *v18;  // r4
    unsigned int v19;  // r1
    unsigned short *v2;  // r6
    char v3;  // r0
    char v4;  // r0
    st_810c255d_5 *v5;  // r5
    unsigned int index;  // r5
    char v7;  // r1
    st_810c255d_1 *v8;  // r3
    st_810c255d_2 *v9;  // r7

    *(unsigned int *)(v0 + UnresolvableCallTarget) = 1651076143;
    v0[20] = 32;
    g_64[0] = 32;
    *(unsigned short *)(v0 * 2) = 58;
    idx = (a2 - 149) * 2;
    v3 = (char)*(short *)((char *)v2 + idx) + 94;
    g_62 = v3;
    g_43 = v3;
    g_43 = v3;
    v4 = v3;
    g_44 = v4;
    g_4f = v4;
    g_4f = v4;
    v5 = *(int *)(idx + 96);
    v5->field_15 = 234;
    index = v5 * 2;
    v7 = *(int *)(idx + 100);
    v8 = *(int *)(idx + 100);
    g_f3 = idx;
    v9 = *(int *)(*(int *)(2 * index + 20) + 20);
    g_1dd = (char)v9;
    g_1d5 = v7;
    g_13e = v9;
    g_f3 = (char)index * 2;
    v10 = *(int *)(index + 100);
    g_ff = g_f3;
    *(unsigned int *)(index + 52) = 234;
    g_eb = (char)v8;
    g_208 = v10;
    g_eb = 168;
    g_13e = g_ff;
    v9->field_44 = g_13e;
    g_41c = v10;
    g_3b9 = (char)v10;
    v11 = v10->field_64;
    *(unsigned int *)(v11 + UnresolvableJumpTarget) = g_3bc;
    idx1 = v11 * 2;
    *(unsigned int *)(g_13e + UnresolvableJumpTarget) = 468;
    g_3dc = v9;
    g_3ec->field_c = (char)g_13e;
    *(unsigned int *)(idx1 + 52) = 936;
    g_3ec->field_54 = v8;
    g_3ec->field_44 = 936;
    g_3ec->field_44 = 936;
    v13 = *(short *)&g_3ec[10].padding_1e[26];
    v8->field_1d = v13;
    g_3b8 = v13;
    *(char *)(idx1 + 0x11) = 168;
    g_3cc = v13;
    v14 = *(int *)(idx1 + 20);
    v14->field_44 = g_3ec;
    g_3ec->field_15 = (char)v11;
    v15 = *(int *)(idx1 + 116);
    v15->field_15 = 212;
    v15->field_d = (char)v15;
    v14->field_20 = v13;
    v16 = *(int *)(idx1 + 20);
    v16->field_44 = v15;
    v17 = v16->field_60;
    v15->field_1d = (char)v16;
    v18 = *(int *)(v16 + UnresolvableJumpTarget);
    *(char *)(idx1 + 9) = (char)g_13e;
    v18->field_64 = v16;
    v19 = v16->field_1;
    v16->field_c = v17;
    *(unsigned int *)(idx1 + 52) = 468;
    v18->field_1d = (char)v16;
    v16->field_54 = idx1;
    v16->field_24 = v19;
}
