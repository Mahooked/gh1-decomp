extern float func_00206B90();
extern float func_0012E980();
extern float func_0012F050();
extern float func_00141E18();

float func_00141BD0(int p0, int p1, int p2, int p3) {
    float v3;
    int s0;
    s0 = p0;
    func_00206B90((s0 + 0x4), p1, p2, p3);
    func_0012E980(*((int *)(char *)((s0 + 0x8C))), 0x0);
    func_0012F050(*((int *)(char *)((s0 + 0x8C))), (*((short *)(char *)((*((int *)(char *)((s0 + 0x88))) + 0x8))) + (-0x1)));
    v3 = func_00141E18(s0);
    return v3;
}
