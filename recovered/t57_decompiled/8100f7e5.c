extern unsigned long long g_813cb000;
extern unsigned long long g_813cb008;
extern unsigned long long g_813cb010;
extern unsigned long long g_813cb018;
extern unsigned long long g_813cb020;
extern unsigned long long g_813cb028;
extern unsigned long long g_813cb030;
extern unsigned long long g_813cb038;
extern unsigned long long g_813cb040;
extern unsigned long long g_813cb048;
extern unsigned long long g_813cb050;
extern unsigned long long g_813cb058;
extern unsigned long long g_813cb060;
extern unsigned long long g_813cb068;
extern unsigned long long g_813cb070;
extern unsigned long long g_813cb078;
extern unsigned long long g_813cb080;
extern unsigned long long g_813cb088;
extern unsigned long long g_813cb090;
extern unsigned long long g_813cb098;

void sub_8100f7e5(void)
{
    unsigned long long v0;  // [bp-0xa0]
    unsigned long long v1;  // [bp-0x98]
    unsigned long long v2;  // [bp-0x90]
    unsigned long long v3;  // [bp-0x88]
    unsigned long long v4;  // [bp-0x80]
    unsigned long long v5;  // [bp-0x78]
    unsigned long long v6;  // [bp-0x70]
    unsigned long long v7;  // [bp-0x68]
    unsigned long long v8;  // [bp-0x60]
    unsigned long long v9;  // [bp-0x58]
    unsigned long long v10;  // [bp-0x50]
    unsigned long long v11;  // [bp-0x48]
    unsigned long long v12;  // [bp-0x40]
    unsigned long long v13;  // [bp-0x38]
    unsigned long long v14;  // [bp-0x30]
    unsigned long long v15;  // [bp-0x28]
    unsigned long long v16;  // [bp-0x20]
    unsigned long long v17;  // [bp-0x18]
    unsigned long long v18;  // [bp-0x10]
    unsigned long long v19;  // [bp-0x8]

    v18 = CONCAT("glClear", "glBindFramebuffer");
    *(char **)((char *)&v16 + 4) = "glUnmapBuffer";
    *(char **)&v17 = "glFrontFace";
    v19 = CONCAT("glFlush", "glFinish");
    *(char **)&v16 = "glMapBufferRange";
    *(char **)&v15 = "glBindVertexArray";
    v14 = CONCAT("glVertexAttribPointer", "glBindTexture");
    *(char **)((char *)&v17 + 4) = "glUseProgram";
    *(char **)((char *)&v13 + 4) = "glDisable";
    *(char **)((char *)&v12 + 4) = "glUniform1i";
    *(char **)&v13 = "glEnable";
    *(char **)&v12 = "glUniformMatrix4fv";
    *(char **)((char *)&v15 + 4) = "glUniform4fv";
    *(char **)((char *)&v11 + 4) = "glGetIntegerv";
    *(char **)((char *)&v10 + 4) = "glViewport";
    *(char **)&v11 = "glTexParameteri";
    *(char **)&v10 = "glBindBuffer";
    g_813cb000 = v18;
    g_813cb008 = v19;
    *(char **)&v8 = "glBlendFuncSeparate";
    g_813cb010 = v16;
    g_813cb018 = v17;
    *(char **)((char *)&v8 + 4) = "glDepthMask";
    g_813cb020 = v14;
    g_813cb028 = v15;
    g_813cb030 = v12;
    g_813cb038 = v13;
    g_813cb040 = v10;
    g_813cb048 = v11;
    *(char **)&v6 = "glDisableVertexAttribArray";
    v9 = CONCAT("glEnableVertexAttribArray", "glColorMask");
    *(char **)((char *)&v7 + 4) = "glUniform3fv";
    *(char **)((char *)&v6 + 4) = "glUniform1fv";
    *(char **)&v7 = "glUniform2fv";
    *(char **)&v4 = "glUniformMatrix3fv";
    *(char **)((char *)&v5 + 4) = "glActiveTexture";
    *(char **)((char *)&v4 + 4) = "glGetUniformLocation";
    *(char **)&v5 = "glReadPixels";
    *(char **)&v2 = "glDepthFunc";
    *(char **)((char *)&v3 + 4) = "glStencilOp";
    *(char **)((char *)&v2 + 4) = "glBlendFunc";
    *(char **)&v3 = "glStencilFunc";
    *(char **)&v0 = "glStencilMask";
    *(char **)((char *)&v1 + 4) = "glStencilOpSeparate";
    *(char **)((char *)&v0 + 4) = "glUniform1iv";
    *(char **)&v1 = "glStencilFuncSeparate";
    g_813cb050 = v8;
    g_813cb058 = v9;
    g_813cb060 = v6;
    g_813cb068 = v7;
    g_813cb070 = v4;
    g_813cb078 = v5;
    g_813cb080 = v2;
    g_813cb088 = v3;
    g_813cb090 = v0;
    g_813cb098 = v1;
    return;
}
