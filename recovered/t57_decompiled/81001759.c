typedef struct st_81001759_1 {
    unsigned int field_0;
} st_81001759_1;

typedef struct st_81001759_0 {
    char padding_0[104];
    struct st_81001759_1 *field_68;
} st_81001759_0;


int sub_81001759(st_81001759_0 **a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    unsigned int v1;  // r0
    unsigned int v0;  // [bp-0x1c]

    v1 = sub_810aee20("game_heap_extra");
    if ((int)v1 < CallReturn)
        return sub_81001559("could not reserve %d MB of %s for the game heap (0x%08x)\n", a2, a3, v1);
    v0 = CallReturn;
    sub_810aee60();
    *a0->field_68(a0, v0, a2 * 0x100000, 3361117640, 1462);
    return sub_81001559("added %d MB of %s to the game heap at %p\n", a2, a3, v0);
}
