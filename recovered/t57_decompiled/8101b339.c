extern unsigned int g_8147e850;

unsigned int sub_8101b339(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    unsigned int v1;  // r2
    unsigned int v0;  // [bp-0x8]

    v0 = a3;
    v1 = g_8147e850;
    g_8147e850 = v1 + 1;
    if ((int)v1 <= 19)
        sub_81001559("[offline] %s\n", "curl_multi_init", v1, 2168973392);
    return 2168973672;
}
