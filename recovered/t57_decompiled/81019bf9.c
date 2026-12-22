typedef struct st_81019bf9_0 {
    unsigned long long field_0;
    unsigned int field_8;
} st_81019bf9_0;

extern char g_8101a5e0;
extern int g_813ec718;

int sub_81019bf9(st_81019bf9_0 *a0, int a1, unsigned int *a2)
{
    unsigned long long v9;  // d7
    unsigned int v10;  // r1
    unsigned int v11;  // r4
    unsigned int v12;  // r3
    int v13;  // r4
    unsigned int v0;  // [bp-0x38]
    unsigned long long v1;  // [bp-0x30]
    unsigned int v2;  // [bp-0x30]
    unsigned int v3;  // [bp-0x2c]
    unsigned int v4;  // [bp-0x28]
    unsigned int *v5;  // [bp-0x24]
    unsigned int v6;  // [bp-0x20]
    unsigned int v7;  // [bp-0x1c]
    double v8;  // [bp-0x18]

    v9 = a0->field_0;
    v10 = *a2;
    v11 = (unsigned int)v9;
    v12 = GetElemV(__double_as_longlong(v9), 1);
    if (v10 == v11 && *(int *)(a2 + sub_4) == v12)
    {
        if (31 >= g_813ec718)
        {
            v4 = 0xe51ff004;
            v1 = v9;
            v6 = CallReturn;
            v7 = CallReturn;
            v8 = 0.0;
            v5 = &a0->field_8;
            if ((v10 & 0xffff0000) == 0xe59f0000)
            {
                v2 = v10 & 0xfffff000 | 8;
                v6 = *(int *)((v10 & 0xfff) + (char *)v5);
            }
            if ((v12 & 0xffff0000) == 0xe59f0000)
            {
                v3 = v12 & 0xfffff000 | 8;
                v7 = *(int *)((v12 & 0xfff) + (char *)a0 + 12);
            }
            g_813ec718 = g_813ec718 + 1;
            v13 = &(&g_8101a5e0)[32 * g_813ec718];
            sub_810ae590(v13, &v2, 32, g_813ec718);
            sub_810ae580(v13, 32);
            v0 = 0xe51ff004;
            sub_810ae590(a0, &v0, 8, -0x1ae00ffc, v0, a1);
            sub_810ae580(a0, 8);
            return v13;
        }
        else
        {
            return CallReturn;
        }
    }
    sub_81001559("hook at game+0x%x skipped: found %08x %08x\n", (char *)a0 - *(int *)0x810f2a00, v11, v12);
    return CallReturn;
}
