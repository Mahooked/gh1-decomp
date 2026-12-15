extern float func_00215F00();

void func_00215F78(int p0, int p1, int p2, int p3) {
    float v0;
    int s0;
    int s1;
    s0 = p1;
    s1 = p0;
    v0 = func_00215F00(p0, p1, p2, p3);
    s0 = (s0 << 0x5);
    *((int *)(char *)(((*((int *)(char *)((s1 + 0x0))) + s0) + 0x4))) = 0x0;
    return;
}
