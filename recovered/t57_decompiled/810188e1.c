typedef struct st_810188e1_0 {
    unsigned int field_0;
} st_810188e1_0;

extern unsigned int g_813eb9a0;

int sub_810188e1(void)
{
    unsigned int v1;  // r0
    unsigned int *v2;  // r4
    unsigned int v3;  // r0
    unsigned int v4;  // r3
    unsigned int v0;  // [bp-0x14]

    g_813eb9a0 = 1;
    v1 = (*(int *)0x813eb9a8)();
    v2 = 0x1277f90 + *(int *)0x810f2a00;
    v0 = v2(v1);
    v3 = v2((19366116 + *(int *)0x810f2a00)(1));
    return sub_81001559("[input] game paused (menu joypad %d -> %d)\n", v0, v3, v4);
}
