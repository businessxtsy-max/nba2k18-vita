typedef struct st_81011c91_2 {
    double field_0;
    unsigned int field_8;
} st_81011c91_2;

typedef struct st_81011c91_0 {
    char padding_0[64];
    char field_40;
    char padding_41[255];
    unsigned int field_140;
    int field_144;
} st_81011c91_0;

typedef struct st_81011c91_1 {
    float field_0;
    unsigned int field_4;
} st_81011c91_1;

extern char g_810afe84;
extern char g_810b0190;
extern int g_810b10a8;
extern int g_810b48b0;
extern int g_810b48b4;
extern int g_810b48d0;
extern int g_810b5cd0;
extern int g_810bce0c;
extern unsigned int g_813eb1b8;
extern int g_813eb568;
extern unsigned int g_813eb590;

void* sub_81011c91(void* a0, void* a1, st_81011c91_0 *a2, unsigned int *a3)
{
    st_81011c91_0 *v13;  // r10
    unsigned int *v14;  // r8
    unsigned int *v23;  // r8
    unsigned int v24;  // r3
    unsigned int *v25;  // r8
    unsigned int v26;  // r0
    unsigned int v28;  // r2
    unsigned int v29;  // r0
    void* *node;  // r6
    unsigned int v33;  // r3
    unsigned int v37;  // r0
    unsigned int v39;  // r0
    unsigned int v42;  // r3
    int i;  // r4
    unsigned int v43;  // r0
    int v45;  // r5
    unsigned int v46;  // r1
    unsigned int v47;  // r2
    unsigned int v48;  // r3
    unsigned int v49;  // r0
    unsigned int v51;  // r0
    st_81011c91_1 *iter;  // r9
    unsigned int v55;  // r0
    unsigned int v59;  // r0
    unsigned int *v18;  // r0
    unsigned int v65;  // r5
    unsigned int v66;  // r1
    unsigned int v67;  // r2
    unsigned int v68;  // r3
    unsigned int v70;  // r1
    unsigned int v71;  // r2
    unsigned int v72;  // r3
    unsigned int v19;  // r3
    unsigned int v74;  // r2
    unsigned int v75;  // r1
    unsigned int v76;  // r3
    unsigned int v78;  // r2
    unsigned int v79;  // r1
    unsigned int v80;  // r3
    unsigned int v82;  // r3
    unsigned int *v20;  // r8
    unsigned int *v83;  // r5
    int v84;  // r4
    unsigned int v85;  // r3
    void* v86;  // r3
    int v87;  // r4
    unsigned int j;  // r2
    char *v89;  // r12
    unsigned int v90;  // r2
    unsigned int v91;  // lr
    unsigned int v21;  // r3
    st_81011c91_2 *v22;  // r8
    char *v0;  // [bp-0x290]
    unsigned int v1;  // [bp-0x28c]
    void* v2;  // [bp-0x284]
    unsigned int *v3;  // [bp-0x280]
    int v4;  // [bp-0x27c]
    int v5;  // [bp-0x278]
    st_81011c91_0 *v6;  // [bp-0x274]
    unsigned int v7;  // [bp-0x270]
    unsigned int v8;  // [bp-0x26c]
    char v9;  // [bp-0x268]
    char v10;  // [bp-0x228]
    char v11;  // [bp-0x129]
    char v12;  // [bp-0x128]

    v13 = a2;
    v14 = a3;
    sub_81094ff1(&v9, CallReturn, 64);
    if (v13)
    {
        node = &v9;
        i = CallReturn;
        iter = &v9;
        v18 = &v13->field_40;
        v3 = v18;
        do
        {
            v18 = sub_8101002d(v18, &v12);
            v19 = v12;
            if (!v19)
                break;
            switch (v19)
            {
            case 68:
                v23 = (char *)&v14[1] + 3 & 0xfffffff8;
                v24 = *(int *)(v23 + sub_4);
                v14 = v23 + 2;
                *(unsigned int *)&iter->field_0 = *v23;
                *(unsigned int *)(iter + sub_4) = v24;
                break;
            case 70:
                v22 = (char *)&v14[1] + 3 & 0xfffffff8;
                v14 = &v22->field_8;
                iter->field_0 = (float)v22->field_0;
                break;
            case 74:
                v20 = (char *)&v14[1] + 3 & 0xfffffff8;
                v21 = *(int *)(v20 + sub_4);
                v14 = v20 + 2;
                *(unsigned int *)&iter->field_0 = *v20;
                *(unsigned int *)(iter + sub_4) = v21;
                break;
            default:
                v25 = v14 + sub_4;
                *(unsigned int *)&iter->field_0 = *v14;
                v14 = v25;
                break;
            }
            i += 1;
            iter += 1;
        } while (i != 8);
        v7 = CallReturn;
        v8 = CallReturn;
        v26 = sub_81097349(v13, "getCocos2dxPackageName");
        if (!v26 || !sub_81097349(v13, "getPackageName"))
        {
            v7 = &g_810b0190;
        }
        else
        {
            v29 = sub_81097349(v13, "isPermissionGranted");
            if (!v29 || !sub_81097349(v13, "isPermissionReceived"))
            {
LABEL_81011ef9:
                v7 = 1;
            }
            else if (!sub_81097349(v13, "loadClass"))
            {
                v7 = g_813eb1b8;
            }
            else
            {
                if (!sub_81097349(v13, "getName") && (!a1 || (v28 = *(int *)a1, v33 = *(int *)(a1 + sub_4), v28 != 1246708298)))
                {
                    v33 = "java.lang.Object";
                    goto LABEL_81011f4b;
                }
                if (!sub_81097349(v13, "getVersionCode"))
                {
                    v7 = 37;
                }
                else
                {
                    if (!sub_81097349(v13, "writeBytes"))
                        goto LABEL_81011ef9;
                    if (!sub_81097349(v13, "getDPI"))
                    {
                        v7 = 220;
                    }
                    else
                    {
                        v37 = sub_81097349(v13, "getBackgroundMusicVolume");
                        if (v37 && sub_81097349(v13, "getEffectsVolume"))
                        {
                            v39 = sub_81097349(v13, "getBoolForKey");
                            if (!v39 || !sub_81097349(v13, "getIntegerForKey"))
                            {
                                v33 = (i <= 1 ? CallReturn : *(unsigned int *)((void*)&v9 + 8));
                                goto LABEL_81011f4b;
                            }
                            else if (!sub_81097349(v13, "getFloatForKey"))
                            {
                                v7 = (i <= 1 ? CallReturn : *(unsigned int *)((void*)&v9 + 8));
                            }
                            else if (!sub_81097349())
                            {
                                if (i > 1)
                                {
                                    v28 = *(unsigned int *)((void*)&v9 + 8);
                                    v42 = *(unsigned int *)((void*)&v9 + 12);
                                }
                                else
                                {
                                    v28 = CallReturn;
                                    v42 = CallReturn;
                                }
                                v7 = v28;
                                v8 = v42;
                            }
                            else
                            {
                                v43 = sub_81097349(v13, "getStringForKey");
                                if (!v43 && i > 1)
                                {
                                    v43 = *(unsigned int *)((void*)&v9 + 8);
                                    goto LABEL_8101202f;
                                }
                                if (!sub_81097349(v13, "getDir"))
                                {
                                    if (i)
                                        v45 = (!*(unsigned int *)&v9 ? &g_810b5cd0 : *(unsigned int *)&v9);
                                    else
                                        v45 = &g_810b5cd0;
                                    sub_810965d1();
                                    sub_810af130(&v10, 0x1ff);
                                    sub_810965d1(&v12, 0x100, "/data/data/com.t2ksports.nba2k18and/app_%s", v45);
                                    v43 = sub_81011b6d(&v12, v46, v47, v48);
LABEL_8101202f:
                                    v7 = v43;
                                }
                                else
                                {
                                    v49 = sub_81097349(v13, "getFilesDir");
                                    if (v49 && sub_81097349(v13, "getExternalFilesDir"))
                                    {
                                        v51 = sub_81097349(v13, "getCacheDir");
                                        if (!v51 || !sub_81097349(v13, "getExternalCacheDir"))
                                        {
                                            v7 = sub_81011b6d("/data/data/com.t2ksports.nba2k18and/cache", v75, v74, v76);
                                        }
                                        else if (!sub_81097349(v13, "getObbDir"))
                                        {
                                            v7 = sub_81011b6d("/sdcard/Android/obb/com.t2ksports.nba2k18and", v70, v71, v72);
                                        }
                                        else if (sub_81097349(v13, "getExternalStorageDirectory"))
                                        {
                                            v55 = sub_81097349(v13, "getAbsolutePath");
                                            if (!v55 || !sub_81097349(v13, "getPath") || !sub_81097349(v13, "toString"))
                                            {
                                                if (!a1 || (v28 = *(int *)a1, v28 != 1246708298 || sub_81097349(*(int *)(a1 + sub_4), "File")))
                                                    v65 = &g_810afe84;
                                                else
                                                    v65 = a1 + 8;
                                                v7 = v65;
                                            }
                                            else if (!sub_81097349(v13, "getString") && sub_81098fa9(v3, "ContentResolver"))
                                            {
                                                v7 = "5649544130303031";
                                            }
                                            else
                                            {
                                                v59 = sub_81097349(v13, "getApplication");
                                                if (!v59 || !sub_81097349(v13, "getContentResolver") || !sub_81097349(v13, "getClassLoader") || !sub_81097349(v13, "getClass") || !sub_81097349(v13, "getApplicationContext"))
                                                {
                                                    v33 = g_813eb568;
LABEL_81011f4b:
                                                    v7 = v33;
                                                }
                                            }
                                        }
                                        else
                                        {
                                            v7 = sub_81011b6d("/sdcard", v66, v67, v68);
                                        }
                                    }
                                    else
                                    {
                                        v7 = sub_81011b6d(&g_810b10a8, v79, v78, v80);
                                    }
                                }
                            }
                        }
                        else
                        {
                            v7 = 0x3f800000;
                        }
                    }
                }
            }
        }
        v82 = v13->field_144 + 1;
        v13->field_144 = v82;
        if (3 >= (int)v82)
        {
            sub_81094ff1(&v12, CallReturn, 200);
            if (i)
            {
                v83 = v3;
                v6 = v13;
                v84 = CallReturn;
                v5 = &g_810bce0c;
                v4 = &g_810b48b0;
                do
                {
                    v85 = v10;
                    v83 = sub_8101002d(v83, &v10);
                    if (!v85)
                        break;
                    if (v85 != 76 || (v86 = *node, !v86 || *(int *)v86 == 1246708298))
                        continue;
                    v2 = v86;
                    v87 = v84 + sub_810965d1(&(&v12)[v84], 200 - v84, v4);
                    j = *(char *)v2;
                    if (j)
                    {
                        v89 = v2 + 1;
                        lr = &(&v11)[v87];
                        do
                        {
                            if (195 < v87)
                                break;
                            v87 += 1;
                            lr = lr + 1;
                            *(char *)(lr + 1) = (95 <= (j - 32 & 0xff) ? 63 : j);
                            j = *v89;
                            v89 += 1;
                            v84 = lr;
                        } while (j);
                    }
                    v84 = v87 + sub_810965d1(&(&v12)[v87], 200 - v87, v5);
                    if (191 < v84)
                        break;
                } while ((node += 2, node != &(&v9)[8 * i]));
                v13 = v6;
            }
            v0 = &v12;
            v1 = v7;
            sub_81001559(&g_810b48b4, (!v13->field_140 ? &g_810afe84 : "static "), v13, v3);
        }
        else if (v82 == sub_4)
        {
            sub_81001559(&g_810b48d0, v13, v28, sub_4);
        }
        *(unsigned int *)a0 = v7;
        *(unsigned int *)(a0 + sub_4) = v8;
        return a0;
    }
    else
    {
        v90 = g_813eb590;
        g_813eb590 = v90 + 1;
        if ((int)v90 <= sub_4)
            sub_81001559("JNI call with a null method ID from %p\n", v91, v90, 2168369592);
        *(double *)a0 = 0.0;
        return a0;
    }
}
