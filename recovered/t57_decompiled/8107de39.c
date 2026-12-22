int sub_8107de39(void)
{
    char v0;  // [bp-0xc]

    if (sub_810926cd(&v0, sub_4))
        sub_81000627("random_device: getentropy failed"); /* do not return */
    return v0;
}
