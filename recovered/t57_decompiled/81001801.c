int sub_81001801(unsigned int *a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    unsigned int v2;  // r3
    unsigned int v0;  // [bp-0x20]
    unsigned int v1;  // [bp-0x14]

    v1 = a2;
    if (*(int *)((char *)a0 + *(int *)0x810f2a00) != a1)
    {
        v0 = a1;
        return sub_81001559("patch skipped (%s): found 0x%08x at 0x%x, expected 0x%08x\n", a3, *(int *)((char *)a0 + *(int *)0x810f2a00), a0);
    }
    sub_810ae590(*(int *)0x810f2a00 + (char *)a0, &v1, sub_4);
    return sub_81001559("patched %s at 0x%x\n", a3, a0, v2);
}
