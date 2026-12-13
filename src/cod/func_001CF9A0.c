extern int func_001D0060(int, int, int, int, float);

void func_001CF9A0(int p0, int p1, int p2, int p3, float q0) {
    int s0;
    s0 = p0;
    if ((*((float *)(char *)((s0 + 0x138))) == -9999999.0f)) goto L_F;
    func_001D0060(p0, p1, p2, p3, (q0 - *((float *)(char *)((s0 + 0x138)))));
L_F:
    *((float *)(char *)((s0 + 0x138))) = q0;
    return;
}
