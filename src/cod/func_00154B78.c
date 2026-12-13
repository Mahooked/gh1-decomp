extern int func_001556C8();
extern int func_00154B30();
extern int func_00154C10();
extern int func_0029B8F0();
extern int func_001555F0(int, int, int, float, float);
extern char D_0030C208[];

void func_00154B78(int p0, int p1, int p2, int p3) {
    int v0;
    int v1;
    int v2;
    int v3;
    int s0;
    int s1;
    s0 = p1;
    s1 = p0;
    v0 = func_001556C8(*((int *)(char *)((s1 + 0x18))), p1, p2, p3);
    if ((v0 != 0x0)) goto L_22;
    v1 = func_00154B30(s1, s0);
    s0 = v1;
    if ((s0 == *((int *)(char *)((s1 + 0x4))))) goto L_21;
    v2 = func_00154C10(s1, s0);
    v3 = func_0029B8F0(((int)&D_0030C208), *((int *)(char *)((s1 + 0x14))), *((int *)(char *)(((*((int *)(char *)((s0 + 0x8))) + (v2 << 0x2)) + 0x0))));
    func_001555F0(*((int *)(char *)((s1 + 0x18))), v3, 0x0, *((float *)(char *)((s1 + 0x10))), 0.0f);
L_21:
L_22:
    return;
}
