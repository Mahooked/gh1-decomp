extern int func_00165848();
extern float func_001ABAB8(int, float, float);
extern char D_002FFBE4[];

float func_001657D8(int p0, int p1, int p2, int p3, float q0) {
    int v0;
    float v1;
    int s0;
    s0 = p0;
    v0 = func_00165848(p0, p1, p2, p3);
    if ((*((int *)(char *)((s0 + 0x14))) == v0)) goto L_10;
    *((int *)(char *)((s0 + 0x14))) = v0;
    *((int *)(char *)((s0 + 0x10))) = *((int *)(char *)(((*((int *)(char *)((s0 + 0x0))) + (v0 << 0x2)) + 0x0)));
L_10:
    v1 = func_001ABAB8(*((int *)(char *)((s0 + 0x10))), (q0 * *((float *)((int)&D_002FFBE4))), 1.0f);
    return v1;
}
