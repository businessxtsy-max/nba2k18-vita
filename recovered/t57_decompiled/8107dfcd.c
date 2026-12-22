typedef struct st_8107dfcd_0 {
    int field_0;
    unsigned int field_4;
} st_8107dfcd_0;


void sub_8107dfcd(unsigned int *a0, st_8107dfcd_0 *a1)
{
    unsigned int *v0;  // [bp-0x18]
    int v1;  // [bp-0x14]
    char v2;  // [bp-0xc]

    *a0 = CallReturn;
    *(void* *)(a0 + sub_4) = CallReturn;
    a0[2] = 0xffffffff;
    if (*(int *)(a1 + sub_4) == 7)
    {
        v0 = a0;
        if (!sub_81094b99(a1->field_0, "default"))
        {
            *(void* *)(v0 + sub_4) = sub_8107de5d;
            return;
        }
    }
    else if (*(int *)(a1 + sub_4) == 10)
    {
        v1 = 10;
        v0 = a0;
        if (!sub_81094b99(a1->field_0, "getentropy"))
        {
            if (!sub_810926cd(&v2, sub_4))
            {
                *(void* *)(v0 + sub_4) = sub_8107de39;
                return;
            }
            sub_81000959(88, "random_device::random_device(const std::string&): device not available"); /* do not return */
        }
        else
        {
            if (!sub_81094b99(a1->field_0, "arc4random", v1))
            {
                *(void* *)(v0 + sub_4) = sub_8107de5d;
                return;
            }
        }
    }
    sub_81000959(22, "random_device::random_device(const std::string&): unsupported token"); /* do not return */
}
