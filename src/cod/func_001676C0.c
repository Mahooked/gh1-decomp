extern int func_001ABAB8(int, int, int, int, float, float);
extern char D_002FFBE4[];

void func_001676C0(int p0, int p1, int p2, int p3, float q0) {
    if ((*((int *)(char *)((p0 + 0x2C))) == 0x0)) goto L_E;
    func_001ABAB8(*((int *)(char *)((p0 + 0x8))), p1, p2, p3, (*((float *)((int)&D_002FFBE4)) * (q0 - *((float *)(char *)((p0 + 0x30))))), 1.0f);
L_E:
    return;
}
