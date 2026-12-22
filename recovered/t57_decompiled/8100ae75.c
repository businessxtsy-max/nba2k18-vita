typedef struct st_8100ae75_0 {
    unsigned long long field_0;
    unsigned int field_8;
    unsigned int field_c;
} st_8100ae75_0;

extern unsigned int g_810f0068;
extern int g_8115cd00;
extern unsigned int g_8115cd04;

int sub_8100ae75(void)
{
    int v21;  // r1
    unsigned int v31;  // r3
    unsigned int v32;  // 4149
    st_8100ae75_0 *v33;  // r2
    unsigned int v34;  // 4234
    int v35;  // r5
    unsigned int v36;  // r8
    int v37;  // r5
    int v39;  // r0
    int v40;  // r11
    unsigned int v41;  // r0
    unsigned int v43;  // r3
    unsigned int v23;  // r6
    unsigned int v25;  // r11
    int v26;  // r10
    unsigned int v27;  // 4161
    int v28;  // r1
    unsigned int v29;  // r7
    unsigned int v0;  // [bp-0x290]
    unsigned int v1;  // [bp-0x288]
    int v2;  // [bp-0x284]
    int v3;  // [bp-0x280]
    int v4;  // [bp-0x27c]
    unsigned int v5;  // [bp-0x274]
    unsigned int v6;  // [bp-0x270]
    unsigned int v7;  // [bp-0x26c]
    int v8;  // [bp-0x268]
    char v9;  // [bp-0x264]
    char v10;  // [bp-0x260]
    char v11;  // [bp-0x208]
    unsigned long long v12;  // [bp-0x188]
    unsigned int v13;  // [bp-0x180]
    char v14;  // [bp-0x130], Other Possible Types: unsigned int
    unsigned int v15;  // [bp-0x12c]
    unsigned int v16;  // [bp-0x128]
    int v17;  // [bp-0x124]
    unsigned int v18;  // [bp-0x120]
    char v19;  // [bp-0x11c]

    v1 = sub_810af210();
    v2 = v21;
    v3 = sub_810af100("ux0:data/nba2k18/progcache.pak", &v10);
    g_810f0068 = sub_810af140("ux0:data/nba2k18/progcache.pak", 515, 0x1ff);
    if ((int)g_810f0068 < CallReturn)
        return sub_81001559("[pak] can't open %s (0x%x)\n", "ux0:data/nba2k18/progcache.pak", g_810f0068, v43);
    v23 = CallReturn;
    v0 = 2;
    g_8115cd00 = CallReturn;
    g_8115cd04 = CallReturn;
    v25 = sub_810af120();
    v26 = v21;
    v27 = _ccall(180, v26, CallReturn, 12 <= v25);
    if (!(v27 & 1))
    {
        v28 = g_8115cd00;
        v29 = 12;
        do
        {
            if (v28 >= 0x1000 || !(v0 = CallReturn, (CallReturn == v21 ? v23 : CallReturn) == (CallReturn == v21 ? sub_810af120(g_810f0068) : v21) && sub_810aed90(g_810f0068) == 12 && !(v31 = v13 + 12 + v23, 0x100000 <= v13 - 1 || (v32 = _ccall(180, v26, CallReturn, v31 <= v25), v32 & 1))))
                break;
            v23 = v31;
            v33 = 2167706416 + g_8115cd00 * UnresolvableCallTarget;
            v28 = g_8115cd00 + 1;
            g_8115cd00 = v28;
            v33->field_8 = v29;
            v29 = v31 + 12;
            v33->field_c = v13;
            v33->field_0 = v12;
            v34 = _ccall(180, v26, CallReturn, v29 <= v25);
        } while (!(v34 & 1));
    }
    g_8115cd04 = v23;
    if (v3 < CallReturn || (v35 = g_8115cd00, v36 = CallReturn, !g_8115cd00))
    {
        v37 = sub_810af0e0("ux0:data/nba2k18/progcache");
        if (v37 >= CallReturn)
        {
            v36 = CallReturn;
LABEL_8100afa1:
            if ((int)sub_810af0f0(v37, &v12) > CallReturn)
            {
                do
                {
                    if (sub_81098a41(&v14) != UnresolvableJumpTarget || v18 != 1852400174 || v19)
                        goto LABEL_8100afa1;
                    v9 = (char)CallReturn;
                    v5 = v14;
                    v6 = v15;
                    v7 = v16;
                    v8 = v17;
                    v3 = sub_8109acd9(&v5, CallReturn, UnresolvableCallTarget, v8);
                    v4 = v21;
                    sub_810af080(&v11, 128, "ux0:data/nba2k18/progcache/%s", &v14);
                    v39 = sub_810af140(&v11, 1, CallReturn);
                    if (v39 < CallReturn)
                        goto LABEL_8100afa1;
                    v40 = sub_810aed90();
                    sub_810aed60(v39);
                    if (0x7fffe < (unsigned int)(v40 - 1))
                        goto LABEL_8100afa1;
                    v36 += sub_81007d15(v3, v4, -2128223440, v40);
                } while (CallReturn < (int)sub_810af0f0(v37, &v12));
            }
            sub_810aed70(v37);
            v35 = g_8115cd00;
            v23 = g_8115cd04;
        }
        else
        {
            v35 = g_8115cd00;
            v23 = g_8115cd04;
            v36 = CallReturn;
        }
    }
    v41 = sub_810af210();
    v0 = sub_810ace95(v41 - v1, v21 - v2 - (v1 > v41), 1000, CallReturn);
    return sub_81001559("[pak] %d programs in pack (%u KB), %d migrated from the old folder, %u ms\n", v35, v23 >> 10, v36);
}
