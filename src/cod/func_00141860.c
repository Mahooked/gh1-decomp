extern float func_00205E38();
extern int func_002309F8();
extern float func_00141CC0();
extern char D_00308358[];

float func_00141860(int p0, int p1, int p2, int p3) {
    int v1;
    float v2;
    int s0;
    s0 = p0;
    func_00205E38((s0 + 0x4), p1, p2, p3);
    v1 = func_002309F8(((int)&D_00308358));
    *((int *)(char *)((s0 + 0x84))) = v1;
    v2 = func_00141CC0(s0);
    *((int *)(char *)((s0 + 0x90))) = 0x0;
    return v2;
}
