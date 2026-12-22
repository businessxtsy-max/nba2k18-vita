
unsigned int sub_810102ad(unsigned int a0, unsigned int a1, unsigned int *a2, unsigned int a3)
{
    unsigned int i;  // r4
    unsigned int v1;  // r3
    unsigned int v2;  // r4

    if ((int)a3 <= CallReturn)
        return CallReturn;
    i = CallReturn;
    v1 = a3;
    do
    {
        v2 = i + 3;
        sub_81001559("JNI RegisterNatives %s %s\n", a2[i], *(int *)(a2 + sub_4 + i * sub_4), v1);
        i = v2;
    } while (i != a3 * 3);
    return CallReturn;
}
