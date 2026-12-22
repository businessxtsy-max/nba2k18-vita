extern int g_810af988;

int sub_810915dd(int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    int v1;  // r4
    unsigned int v0;  // [bp-0x10]

    v0 = a3;
    v1 = a0;
    if (!sub_81098a41(-2120504376))
        sub_81097621(-2120504376, &g_810af988);
    if (!a1)
    {
        *(unsigned int *)sub_810906ed() = 22;
        return CallReturn;
    }
    if (!v1)
    {
        v1 = sub_810180dd(0x400, 1);
        if (!v1)
        {
            *(unsigned int *)sub_810906ed() = 12;
            return CallReturn;
        }
    }
    else if (a1 <= sub_81098a41(-2120504376))
    {
        *(unsigned int *)sub_810906ed() = 0x22;
        return CallReturn;
    }
    sub_81097621(v1, -2120504376);
    return v1;
}
