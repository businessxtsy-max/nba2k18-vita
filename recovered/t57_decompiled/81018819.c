typedef struct st_81018819_0 {
    unsigned int field_0;
} st_81018819_0;

extern unsigned int g_810f0e54;
extern unsigned int g_813eb99c;

unsigned int sub_81018819(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    unsigned int v1;  // r0
    int v2;  // r3
    unsigned int v0;  // [bp-0x20]

    v1 = (*(int *)0x813eb998)();
    v2 = g_813eb99c;
    g_813eb99c = v2 + 1;
    if (v2 < 400)
    {
        *(float *)&v0 = __int_as_float((int)(double)(__int_as_float(v1) * 1000.0f));
        sub_81001559("[shot] timing modifier: timing %d flag %d in %d -> %d (x1000)\n", a1, a2, (int)(__int_as_float(a3) * 1000.0f));
    }
    if ((int)g_810f0e54 < CallReturn)
    {
        return v1;
    }
    else if (g_810f0e54 != a1)
    {
        return v1;
    }
    else
    {
        return __float_as_int(0x42480000);
    }
}
