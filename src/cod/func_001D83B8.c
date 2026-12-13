extern int func_002EAC70();

void func_001D83B8(int p0, int p1, int p2, int p3, float q0) {
    if ((*((float *)(char *)((p0 + 0x128))) == q0)) goto L_A;
    *((float *)(char *)((p0 + 0x128))) = q0;
    func_002EAC70(p0, p1, p2, p3);
L_A:
    return;
}
