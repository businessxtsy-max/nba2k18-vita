typedef struct st_81064631_0 {
    unsigned int field_0;
    unsigned int field_4;
    int field_8;
    unsigned int field_c;
} st_81064631_0;

typedef struct st_81064631_1 {
    unsigned int field_0;
} st_81064631_1;

extern unsigned int g_819ba628;
extern unsigned int g_819ba62c;
extern unsigned int g_819ba630;
extern char g_819ba634;
extern unsigned int g_819ba63c;
extern st_81064631_0 *g_819ba65c;
extern unsigned int g_819ba660;
extern char g_819ba664;
extern unsigned int g_819ba668;
extern unsigned int g_819ba678;
extern unsigned int g_819ba690;
extern unsigned int g_819ba698;
extern unsigned int g_819ba69c;
extern unsigned int g_819ba6a0;
extern unsigned int g_819ba6a4;
extern int g_819ba6b0;
extern unsigned int g_819ba6b4;
extern unsigned int g_819ba6b8;

unsigned int sub_81064631(unsigned int a0, unsigned int *a1, char a2, unsigned int a3, unsigned int a4, unsigned int a5, unsigned int a6)
{
    unsigned int v1;  // r3
    int v2;  // r5
    unsigned int v3;  // r3
    st_81064631_0 *v4;  // r0
    unsigned int *v5;  // r7
    st_81064631_0 *v6;  // r3
    unsigned int v7;  // r0
    unsigned int v0;  // [bp-0x18]

    v0 = a3;
    if (!g_819ba634)
        return CallReturn;
    v1 = *a1;
    g_819ba62c = a0;
    g_819ba630 = v1;
    g_819ba628 = "<built-in>";
    sub_810aecb0(&g_819ba660);
    g_819ba668 = "main";
    g_819ba660 = g_819ba628;
    g_819ba69c = a4;
    g_819ba690 = 1;
    g_819ba6a4 = a6;
    g_819ba664 = a2;
    v2 = CallReturn;
    g_819ba6b4 = *0x819ba658;
    v3 = (*0x819ba658 ? 1 : (unsigned int)(*0x819ba658 - CallReturn));
    g_819ba6a0 = a5;
    g_819ba6b8 = Clz((unsigned int)(*0x819ba658 - sub_4)) >> 5;
    g_819ba698 = a3;
    g_819ba6b0 = v3;
    g_819ba678 = CallReturn;
    v4 = sub_810aec30(&g_819ba660, &g_819ba63c, CallReturn, g_819ba6b0);
    v5 = *(int *)0x819ba654;
    v6 = v4;
    g_819ba65c = v6;
    if (*(int *)0x819ba654 && CallReturn < v6->field_8)
    {
        while (1)
        {
            v5();
            v6 = g_819ba65c;
            v2 += 1;
            if (g_819ba65c->field_8 <= v2)
                break;
            v5 = *(int *)0x819ba654;
        }
    }
    v7 = v6->field_0;
    if (!v7)
        return v7;
    *a1 = *(int *)(v6 + sub_4);
    return v7;
}
