typedef struct st_8100a815_0 {
    char padding_0[4];
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
    unsigned short field_10;
} st_8100a815_0;

extern int g_810b1af4;
extern int g_810b1b6c;

unsigned int sub_8100a815(unsigned int a0)
{
    int v1;  // r4
    int v2;  // r8
    int v3;  // r0
    unsigned int v4;  // r6
    unsigned int v5;  // r4
    st_8100a815_0 *v6;  // lr
    unsigned int v9;  // r2
    unsigned int v10;  // r3
    int v0;  // [bp-0x1c]

    if (sub_81098fa9())
        return a0;
    v1 = sub_81098fa9(a0, &g_810b1af4);
    if (v1)
    {
        v2 = v1 + 12;
        v3 = sub_8100a6f5();
        v0 = (v3 ? 118 : 91);
        v4 = v1 - a0;
        v5 = sub_81004355(sub_81098a41(v2, v0, "\nvoid main ()\n{\n  vgl_main0 ();\n  gl_Position.z = (gl_Position.z + gl_Position.w) * 0.5;\n}\n", &g_810b1b6c) + v4 + 18 + v0);
        if (v5)
        {
            sub_81094c19();
            *(unsigned int *)(v5 + v4) = 1684631414;
            v6->field_c = 673198190;
            *(unsigned int *)(v6 + sub_4) = 1818719776;
            v6->field_8 = 1767992671;
            *(unsigned short *)(v6 + UnresolvableCallTarget) = 41;
            sub_81097621(sub_81096861(sub_81098a41(v5, 1818719776, 1767992671, 41) + v5, v2), (!v3 ? "\nvoid main ()\n{\n  vgl_main0 ();\n  gl_Position.z = (gl_Position.z + gl_Position.w) * 0.5;\n}\n" : &g_810b1b6c));
            sub_810046f5(a0);
            if (sub_8100a6f5())
                return sub_81008369(v5, "void vgl_main0", v9, v10);
            return v5;
        }
    }
    return a0;
}
