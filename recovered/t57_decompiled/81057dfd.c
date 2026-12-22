typedef struct st_81057dfd_0 {
    struct st_81057dfd_1 *field_0;
    unsigned int field_4;
} st_81057dfd_0;

typedef struct st_81057dfd_1 {
    char field_0;
} st_81057dfd_1;

extern int g_810bcc44;

unsigned int sub_81057dfd(st_81057dfd_0 *a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    char *v3;  // r4
    char *v4;  // r7
    char *v13;  // r4
    char v14;  // r4
    char *v15;  // r3
    char *v5;  // r10
    unsigned int v6;  // r0
    char *v7;  // r4
    char *v8;  // r2
    char *i;  // r4
    unsigned int v10;  // r3
    char *v11;  // r2
    char *v12;  // r4
    unsigned short v0;  // [bp-0xf4]
    char v1;  // [bp-0x28]
    char *v2;  // [bp+0x0]

    v3 = v2;
    sub_81070d79();
    v4 = a0->field_0;
    *v4 = 45;
    v5 = &v4[a2];
    v6 = sub_81094c19(&v0, &g_810bcc44, 201, 45);
    v7 = v3;
    if (v7 > 99)
    {
        v8 = a3 + v5 - 2;
        v6 = 1374389535;
        do
        {
            i = v3;
            v7 = i / 100;
            v10 = *(short *)((char *)&v0 + 0x2 * i + -0xc8 * v7);
            v11 = v8 - 2;
            *(unsigned short *)v8 = v10;
            v3 = v7;
            v8 = v11;
        } while (9999 < i);
    }
    v12 = (v7 <= 9 ? v7 + 48 : v7);
    v13 = (9 < v7 ? (9 < v7 ? &v1 : v10) + 0x2 * v12 : v12);
    v14 = *(v13 - 0xcc);
    v5[1] = *(v13 - 203);
    v4[a2] = v14;
    v15 = a0->field_0;
    *(unsigned int *)(a0 + sub_4) = a1;
    v15[a1] = (char)CallReturn;
    return v6;
}
