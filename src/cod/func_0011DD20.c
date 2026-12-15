extern int func_0011DD00();
extern int func_0022D888();
extern float func_00235CA8();

float func_0011DD20(int p0, int p1, int p2, int p3) {
    int v0;
    int v1;
    float v2;
    int s0;
    s0 = p2;
    v0 = func_0011DD00(p0);
    v1 = func_0022D888(v0, s0, 0x1);
    v2 = func_00235CA8((*((int *)(char *)((v1 + 0x0))) + 0x8), v1);
    return v2;
}
