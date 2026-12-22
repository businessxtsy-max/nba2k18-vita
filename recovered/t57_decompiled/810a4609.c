extern int g_810c25dc;
extern int g_810c25e4;
extern int g_810c25ec;
extern int g_810c25f4;
extern int g_810c25fc;
extern int g_810c260c;
extern int g_810c261c;
extern int g_810c2624;
extern int g_810c262c;
extern int g_810c2634;

unsigned int sub_810a4609(unsigned int *a0, char *a1)
{
    char *v0;  // [bp-0xc]

    switch (*a1)
    {
    case 97:
        v0 = a1;
        if (!sub_81097349(a1, &g_810c25dc))
        {
            return 1;
        }
        else if (!sub_81097349(v0, &g_810c25e4))
        {
            return 2;
        }
        goto LABEL_810a4649;
    case 98:
        if (sub_81097349(a1, &g_810c25ec))
        {
            *a0 = 22;
            return CallReturn;
        }
        return 3;
    case 99:
        if (sub_81097349(a1, &g_810c25f4))
        {
            *a0 = 22;
            return CallReturn;
        }
        return sub_4;
    case 100:
        if (sub_81097349(a1, &g_810c25fc))
        {
            *a0 = 22;
            return CallReturn;
        }
        return 5;
    case 103:
        if (sub_81097349(a1, "graph"))
        {
            *a0 = 22;
            return CallReturn;
        }
        return 6;
    case 108:
        if (sub_81097349(a1, &g_810c260c))
        {
            *a0 = 22;
            return CallReturn;
        }
        return 7;
    case 112:
        v0 = a1;
        if (!sub_81097349(a1, "print"))
        {
            return 8;
        }
        else if (!sub_81097349(v0, &g_810c261c))
        {
            return 9;
        }
        goto LABEL_810a4649;
    case 115:
        if (sub_81097349(a1, &g_810c2624))
        {
            *a0 = 22;
            return CallReturn;
        }
        return 10;
    case 117:
        if (sub_81097349(a1, &g_810c262c))
        {
            *a0 = 22;
            return CallReturn;
        }
        return 11;
    case 120:
        if (!sub_81097349(a1, &g_810c2634))
            return 12;
    default:
LABEL_810a4649:
        *a0 = 22;
        return CallReturn;
    }
}
