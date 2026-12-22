typedef struct st_81018935_0 {
    char padding_0[124];
    unsigned int field_7c;
} st_81018935_0;

typedef struct st_81018935_2 {
    struct st_81018935_0 *field_0;
} st_81018935_2;

typedef struct st_81018935_3 {
    unsigned int field_0;
} st_81018935_3;

typedef struct st_81018935_1 {
    char padding_0[1152];
    struct st_81018935_2 *field_480;
} st_81018935_1;


unsigned int sub_81018935(st_81018935_1 *a0)
{
    st_81018935_2 **iter;  // r9
    unsigned int v1;  // r4
    st_81018935_0 **v2;  // r3

    iter = &a0->padding_0[1148];
    v1 = CallReturn;
    (*(int *)0x813eb9ac)();
    do
    {
        v2 = *(int *)(iter + sub_4);
        iter += sub_4;
        if (v2)
            sub_81001559("[vc] stick %d %p vtable game+0x%x\n", v1, v2, &*v2->padding_0[-1 * *(int *)0x810f2a00]);
        v1 += 1;
    } while (v1 != 3);
    if (!a0->field_480)
        return CallReturn;
    goto *((void *)(*(int *)(*(int *)a0->field_480 + 124)));
}
