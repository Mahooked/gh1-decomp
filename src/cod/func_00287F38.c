extern int func_001ABAB8(int, float, float);
extern float func_0024CB70(float);

void func_00287F38(int p0, int p1, int p2, int p3) {
    float v1;
    int s0;
    s0 = p0;
    func_001ABAB8(*((int *)(char *)((s0 + 0x0))), *((float *)(char *)((s0 + 0x4))), 1.0f);
    if ((*((float *)(char *)((s0 + 0xC))) == 1.0f)) {
        goto L_21;
    }
    v1 = func_0024CB70(((*((float *)(char *)((s0 + 0xC))) * 3.1415927410125732f) + 1.5707963705062866f));
    func_001ABAB8(*((int *)(char *)((s0 + 0x0))), *((float *)(char *)((s0 + 0x8))), (0.5f - (v1 * 0.5f)));
L_21:
    return;
}
