typedef struct st_810095b1_0 {
    char padding_0[8];
    unsigned int field_8;
    unsigned int field_c;
    unsigned int field_10;
    unsigned int field_14;
    unsigned int field_18;
    unsigned int field_1c;
    unsigned int field_20;
    unsigned int field_24;
    unsigned int field_28;
    char padding_2c[4];
    unsigned int field_30;
    unsigned int field_34;
    unsigned int field_38;
    unsigned int field_3c;
    unsigned int field_40;
    unsigned int field_44;
    unsigned int field_48;
    unsigned int field_4c;
    unsigned int field_50;
    unsigned int field_54;
} st_810095b1_0;


int sub_810095b1(unsigned int a0, unsigned int a1)
{
    unsigned int v10;  // r3
    unsigned int v11;  // r12
    unsigned int v12;  // r12
    unsigned int v13;  // r3
    unsigned int v14;  // r3
    st_810095b1_0 *v15;  // r4
    unsigned int v16;  // r1
    unsigned int v17;  // r3
    unsigned int v0;  // [bp-0x40]
    unsigned int v1;  // [bp-0x3c]
    unsigned int v2;  // [bp-0x38]
    unsigned int v3;  // [bp-0x34]
    unsigned int v4;  // [bp-0x30]
    unsigned int v5;  // [bp-0x2c]
    unsigned int v6;  // [bp-0x28]
    unsigned int v7;  // [bp-0x24]
    unsigned int v8;  // [bp-0x20]
    unsigned int v9;  // [bp-0x14]

    v10 = a1 >> 3 & 0x7ff;
    v11 = 8;
    while (1)
    {
        v12 = v11;
        v13 = v10;
        v13 *= 88;
        v14 = v13 + 1 & 0x7ff;
        v15 = 2167968560 + v13;
        if (*(int *)(v13 + 2167968560) == a1)
        {
            v16 = v15->field_28;
            v17 = v15->field_54;
            v9 = a1;
            v8 = v16;
            v7 = v15->field_24;
            v6 = v15->field_20;
            v5 = v15->field_1c;
            v4 = *(int *)(v15 + UnresolvableCallTarget);
            v3 = *(int *)(v15 + UnresolvableJumpTarget);
            v2 = *(int *)(v15 + UnresolvableCallTarget);
            v1 = v15->field_c;
            v0 = v15->field_8;
            sub_81001559("[net]   %s %08x writes %u first op %u tgt %x off %u len %u frame %u w %08x %08x %08x %08x\n", a0, a1, v17);
            v7 = v15->field_50;
            v6 = v15->field_4c;
            v5 = v15->field_48;
            v4 = v15->field_44;
            v3 = v15->field_40;
            v2 = v15->field_3c;
            v1 = v15->field_38;
            v0 = v15->field_34;
            return sub_81001559("[net]   %s %08x last op %u tgt %x off %u len %u frame %u w %08x %08x %08x %08x\n", a0, v9, v15->field_30);
        }
        v11 = v12 - 1;
        v10 = v14;
        if (v12 == 1)
            return sub_81001559("[net]   %s %08x: no writes seen\n", a0, a1, v13 + 1 & 0x7ff);
    }
}
