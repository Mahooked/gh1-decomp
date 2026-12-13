extern int func_001BE900();
extern float func_002B3840(int, int);

float func_0019CF00(int p0, int p1, int p2, int p3) {
    float v1;
    int ph_a1;
    int s0;
    s0 = p0;
    func_001BE900(p0, p1, p2, p3);
    if ((*((int *)(char *)((s0 + 0x10))) != *((int *)(char *)((s0 + 0x14))))) goto L_B;
    ph_a1 = 0x1;
    goto L_F;
L_B:
    ph_a1 = (((*((int *)(char *)((s0 + 0x14))) - *((int *)(char *)((s0 + 0x10)))) * ((int)0xAAAAAAAB)) >> 0x5);
L_F:
    v1 = func_002B3840((s0 + 0x70), ph_a1);
    return v1;
}
