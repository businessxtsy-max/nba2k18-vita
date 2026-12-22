typedef struct st_8101b375_0 {
    char padding_0[296];
    int field_128;
} st_8101b375_0;

extern unsigned int g_8147e850;

unsigned int sub_8101b375(unsigned int a0, unsigned int a1)
{
    unsigned int v3;  // r4
    unsigned int v4;  // lr
    st_8101b375_0 *v5;  // r3
    unsigned int v6;  // r2
    unsigned int v7;  // r1
    int v8;  // r2
    unsigned int v9;  // 4170
    st_8101b375_0 *v0;  // [bp-0xc]
    unsigned int v1;  // [bp-0x8]
    unsigned int v2;  // [bp-0x4]

    v1 = v3;
    v2 = v4;
    v5 = &g_8147e850;
    v6 = g_8147e850;
    v7 = v6 + 1;
    g_8147e850 = v7;
    if ((int)v6 <= 19)
    {
        v0 = &g_8147e850;
        sub_81001559("[offline] %s\n", "request queued; completing it as offline", v6, 2168973392);
        v5 = v0;
    }
    v8 = v5->field_128;
    v9 = _ccall((CallReturn & v8 <= 63 ? 1 : 2) | 208, v8, (CallReturn & v8 <= 63 ? 1 : 63), CallReturn);
    v5->field_128 = (v8 <= 63 ? v8 + 1 : v8);
    *(unsigned int *)&((v8 <= 63 ? (v8 <= 63 ? (struct st_8101b375_0 *)&v5->padding_0[4 * v8] : v7) : (struct st_8101b375_0 *)&v5->padding_0[4 * v8]))[1].padding_0[4] = a1;
    return CallReturn;
}
