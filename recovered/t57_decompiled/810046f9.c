typedef struct st_810046f9_0 {
    char padding_0[16];
    struct st_810046f9_1 *field_10;
    char padding_14[4];
    unsigned int field_18;
} st_810046f9_0;

typedef struct st_810046f9_1 {
    unsigned int field_0;
} st_810046f9_1;


int sub_810046f9(st_810046f9_0 *a0, unsigned int a1)
{
    unsigned int *iter;  // r12
    unsigned int v1;  // r1
    unsigned int v2;  // r2
    unsigned int v3;  // r0
    unsigned int v4;  // r3

    iter = *(int *)(a0 + UnresolvableCallTarget);
    v1 = CallReturn;
    iter = (char *)iter + *(int *)(a0 + UnresolvableCallTarget);
    v2 = CallReturn;
    if (iter > iter)
    {
        while (1)
        {
            v3 = *iter;
            v4 = (v3 == 0xffff0fc0 ? sub_81002299 : v3 & 0xffffff7f);
            if (v3 != 0xffff0fc0 && (v4 = (v3 == 0xffff0fa0 ? sub_810022c1 : v4), v3 != 0xffff0fa0))
            {
                iter += sub_4;
                v1 = (v4 == 0xffff0f60 ? v1 + 1 : v1);
                if (iter <= iter)
                    break;
            }
            else
            {
                *iter = v4;
                iter += sub_4;
                v2 += 1;
                if (iter >= iter)
                    break;
            }
        }
    }
    return sub_81001559("[%s] kernel helper pointers fixed: %d (unhandled: %d)\n", a1, v2, v1);
}
