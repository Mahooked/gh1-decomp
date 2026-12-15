extern float func_00287A80(int, int, int, int, float);
extern float func_00287B70(int, float);
extern float func_00287E38(int, float);
extern int func_00287D70(int);

void func_002879D8(int p0, int p1, int p2, int p3) {
    int s0;
    s0 = p0;
    if ((*((int *)(char *)((s0 + 0x18))) == 0x0)) {
        goto L_B;
    }
    func_00287A80(p0, p1, p2, p3, *((float *)(char *)((*((int *)(char *)((s0 + 0x2C))) + 0x84))));
L_B:
    if ((*((int *)(char *)((s0 + 0xC))) == 0x0)) goto L_10;
    func_00287B70(s0, *((float *)(char *)((*((int *)(char *)((s0 + 0x2C))) + 0x8C))));
L_10:
    func_00287E38(*((int *)(char *)((s0 + 0x28))), *((float *)(char *)((*((int *)(char *)((s0 + 0x2C))) + 0x8C))));
    if ((!((*((float *)(char *)((*((int *)(char *)((s0 + 0x28))) + 0xC))) == 1.0f)))) {
        goto L_1F;
    }
    func_00287D70(s0);
L_1F:
    return;
}
