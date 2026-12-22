
void sub_81007c2d(void)
{
    int v6;  // r7
    unsigned int i;  // r9
    unsigned int v8;  // r0
    char *iter;  // r3
    unsigned int v10;  // r0
    unsigned int v11;  // r2
    unsigned int v0;  // [bp-0x38]
    unsigned int *v1;  // [bp-0x34]
    unsigned int v2;  // [bp-0x30]
    unsigned int v3;  // [bp-0x2c]
    unsigned int v4;  // [bp-0x28]
    unsigned int v5;  // [bp-0x24]

    v1 = CallReturn;
    v2 = CallReturn;
    v3 = CallReturn;
    v4 = CallReturn;
    v5 = CallReturn;
    v0 = UnresolvableCallTarget;
    if ((int)sub_810ae660(&v0, 1) < CallReturn)
    {
        return;
    }
    else if (v1)
    {
        v6 = sub_810af140("ux0:data/nba2k18/shot.tmp", 1538, 0x1ff);
        if (v6 < CallReturn)
            return;
        i = CallReturn;
        do
        {
            v8 = CallReturn;
            iter = 0x813c5333;
            do
            {
                iter += 3;
                v10 = v8 + v4;
                v11 = v1[v8 / 480 + v5 * i / 272 * v2];
                *(iter - 6) = v11;
                *(iter - 5) = v11 >> 8;
                *(char *)(iter - sub_4) = v11 >> UnresolvableCallTarget;
                v8 = v10;
            } while (iter != 0x813c58d3);
            i += 1;
            sub_810aedb0(v6, -2126752976, 1440);
        } while (i != 272);
        sub_810aed60(v6);
        sub_810af160("ux0:data/nba2k18/shot.raw");
        sub_810af170("ux0:data/nba2k18/shot.tmp", "ux0:data/nba2k18/shot.raw");
        return;
    }
    else
    {
        return;
    }
}
