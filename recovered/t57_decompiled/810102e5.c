typedef struct st_810102e5_0 {
    char padding_0[320];
    unsigned int field_140;
} st_810102e5_0;


st_810102e5_0 * sub_810102e5(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    unsigned int v0;  // r2
    unsigned int v1;  // r3
    st_810102e5_0 *v3;  // r4

    sub_81001559("JNI GetFieldID %s %s\n", a2, a3, a3);
    v3 = sub_810045a9(1, 328, v0, v1);
    sub_81098c4d(v3, a2, 63);
    sub_81098c4d(&v3->padding_0[64], a3, 0xff);
    v3->field_140 = CallReturn;
    return v3;
}
