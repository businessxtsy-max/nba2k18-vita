typedef struct st_81003d4d_0 {
    unsigned int field_0;
    unsigned int field_4;
} st_81003d4d_0;


unsigned int sub_81003d4d(unsigned int *a0, unsigned int *a1, unsigned int a2, unsigned int a3)
{
    st_81003d4d_0 *v3;  // r0
    unsigned int v4;  // r4
    unsigned int v5;  // r3
    st_81003d4d_0 *v0;  // [bp-0x24]
    char v1;  // [bp-0x20]
    char v2;  // [bp-0x1c]

    sub_8101be25(&v1);
    if (a1)
    {
        sub_8101bf31();
        if (*a1 & 1)
            sub_8101be71(&v1, CallReturn);
    }
    else
    {
        sub_8101bf31(&v1, 0x100000);
    }
    v3 = sub_81018025(8);
    v3->field_0 = a2;
    *(unsigned int *)(v3 + sub_4) = a3;
    v0 = v3;
    v4 = sub_8101b869(&v2, &v1, sub_81003cdd, v0);
    sub_8101bd11(&v1);
    if (!v4)
    {
        v5 = v2;
        *a0 = v5;
    }
    else
    {
        sub_81018151(v0);
    }
    sub_81001559("pthread_create(%p) -> %d\n", a2, v4, v5);
    return v4;
}
