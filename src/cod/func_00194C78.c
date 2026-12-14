extern int func_00235DE0();
extern int func_001946D0();
extern int func_00194DA8();

void func_00194C78(int p0, int p1, int p2, int p3) {
    int v0;
    int v1;
    int v2;
    int v3;
    int v5;
    int v6;
    int v7;
    int s0;
    int s1;
    int s2;
    int s3;
    int s4;
    int s5;
    s1 = p0;
    s3 = p3;
    s4 = p2;
    s5 = p1;
    if ((*((int *)(char *)((s1 + 0x34))) == 0x0)) goto L_43;
    s2 = 0x1;
    if (((s2 < *((short *)(char *)((*((int *)(char *)((s1 + 0x34))) + 0x8)))) == 0x0)) goto L_44;
L_14:
    v0 = func_00235DE0((*((int *)(char *)((*((int *)(char *)((s1 + 0x34))) + 0x0))) + (s2 << 0x3)), *((int *)(char *)((s1 + 0x34))));
    s0 = v0;
    v1 = func_00235DE0(*((int *)(char *)((s0 + 0x0))), s0);
    v2 = func_001946D0(s1, v1, s5);
    if ((v2 == 0x0)) goto L_2C;
    v3 = func_00235DE0((*((int *)(char *)((s0 + 0x0))) + 0x8), s0);
    func_00194DA8(s1, v3, s4, s3);
    goto L_3E;
L_2C:
    v5 = func_00235DE0((*((int *)(char *)((s0 + 0x0))) + 0x8), s0);
    v6 = func_001946D0(s1, v5, s5);
    if ((v6 == 0x0)) {
        goto L_3E;
    }
    v7 = func_00235DE0(*((int *)(char *)((s0 + 0x0))), s0);
    func_00194DA8(s1, v7, s4, s3);
L_3E:
    s2 = (s2 + 0x1);
    if (((s2 < *((short *)(char *)((*((int *)(char *)((s1 + 0x34))) + 0x8)))) != 0x0)) {
        goto L_14;
    }
L_43:
L_44:
    return;
}
