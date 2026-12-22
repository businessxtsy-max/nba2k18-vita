
void* * sub_8107cb95(void* *a0, void* a1, void* a2)
{
    void* v1;  // r0
    void* v2;  // r0
    void* v3;  // r3
    unsigned int v4;  // r3
    void* v0;  // [bp-0x18]

    v1 = *a0;
    if (0x3ffffffc < a2)
        sub_81000563("basic_string::assign"); /* do not return */
    if (a1 >= v1 && a1 <= v1 + *(int *)((char *)v1 - 12))
    {
        /* unsupported instruction */;
        v2 = *a0;
        if (*(int *)(v1 - sub_4) <= CallReturn)
        {
            v3 = a1 - v2;
            if (a2 > v3)
            {
                if (v3)
                {
                    if (a2 == 1)
                        goto LABEL_8107cc2b;
                    sub_81094fed();
                    v2 = *a0;
                }
            }
            else
            {
                if (a2 == 1)
                {
LABEL_8107cc2b:
                    *(char *)v2 = *(char *)a1;
                    v2 = *a0;
                }
                else if (a2)
                {
                    sub_81094c19();
                    v2 = *a0;
                }
            }
            v4 = (v2 != 0x819ba774 ? CallReturn : 2174461812);
            *(void* *)((char *)v2 - 12) = a2;
            *(unsigned int *)(v2 - sub_4) = v4;
            *(char *)(v2 + a2) = v4;
            return a0;
        }
    }
    v0 = a2;
    return sub_8107cb61(a0, CallReturn);
}
