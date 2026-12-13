extern float func_00235D08(int, int);
extern int func_001ABAB8(int, float, float);

int func_001ADB80(int p0, int p1, int p2, int p3) {
    float v0;
    float v1;
    float v3;
    int s0;
    int s1;
    int s2;
    s0 = p2;
    s1 = p0;
    s2 = p1;
    if (((*((short *)(char *)((s0 + 0x8))) < 0x4) != 0x0)) goto L_1B;
    v0 = func_00235D08((*((int *)(char *)((s0 + 0x0))) + 0x10), s0);
    v1 = func_00235D08((*((int *)(char *)((s0 + 0x0))) + 0x18), s0);
    func_001ABAB8(s2, v0, v1);
    goto L_25;
L_1B:
    v3 = func_00235D08((*((int *)(char *)((s0 + 0x0))) + 0x10), s0);
    func_001ABAB8(s2, v3, 1.0f);
L_25:
    *((int *)(char *)((s1 + 0x0))) = 0x0;
    *((int *)(char *)((s1 + 0x4))) = 0x0;
    return s1;
}
