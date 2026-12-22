
void sub_81001339(void)
{
    int v0;  // r0
    unsigned int v1;  // cc_dep1
    unsigned int v2;  // r3
    unsigned int *v3;  // r3
    unsigned int v4;  // 4160
    unsigned int v5;  // r2

    if ((int)sub_810af1d0("log_writer", sub_81001385, 268435732, 0x4000, CallReturn, CallReturn, CallReturn) >= CallReturn)
    {
        v0 = sub_810af2b0();
        v1 = v0;
        v3 = (CallReturn <= v0 ? ((int)v1 >= CallReturn ? 10720 : v2) : 10720);
        v4 = _ccall((CallReturn & (int)v1 >= CallReturn ? 5 : 2) | 160, (CallReturn & (int)v1 >= CallReturn ? 1 : v1), (CallReturn & (int)v1 >= CallReturn ? v1 >= CallReturn : CallReturn), (CallReturn & (int)v1 >= CallReturn ? ((v1 ^ CallReturn) & (v1 ^ v1 - CallReturn)) >> 31 : CallReturn));
        *(unsigned int *)(v4 ? v3 & 0xffff | 0x810f0000 : v3) = ((int)v1 >= CallReturn ? 1 : v5);
    }
    if (!1)
        goto LABEL_0x81001385;
    return;
}
