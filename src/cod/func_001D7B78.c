extern int func_001D7B30();

void func_001D7B78(int p0, int p1, int p2, int p3, float q0) {
    if ((*((float *)(char *)((p0 + 0x11C))) == q0)) goto L_B;
    *((float *)(char *)((p0 + 0x11C))) = q0;
    func_001D7B30(p0, 0x0, p2, p3);
L_B:
    return;
}
