extern int g_810afa30;
extern int g_810afa34;
extern int g_810afa3c;
extern int g_810afa44;
extern int g_810afa4c;
extern int g_810afa70;
extern int g_810afa8c;
extern int g_810afaa0;
extern int g_810afab8;
extern int g_810afe84;

int sub_81002639(int a0, int a1)
{
    int v1;  // r1
    int v0;  // [bp-0x14]

    v1 = &g_810afa30;
    if (sub_81097349())
    {
        v1 = &g_810afa34;
        if (sub_81097349(a0, &g_810afa70))
        {
            v1 = &g_810afa3c;
            if (sub_81097349(a0, &g_810afa8c))
            {
                v1 = &g_810afa44;
                if (sub_81097349(a0, &g_810afaa0))
                    v1 = (sub_81097349(a0, &g_810afab8) ? &g_810afe84 : &g_810afa4c);
            }
        }
    }
    v0 = v1;
    sub_81097621(a1);
    return sub_81098a41(v0);
}
