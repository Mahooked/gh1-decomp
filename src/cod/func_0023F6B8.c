extern float func_0023B9F8();
extern float func_0023F4E8();
extern char D_002F1F20[];

float func_0023F6B8(int p0, int p1, int p2, int p3) {
    float v1;
    int s0;
    int s1;
    s0 = p1;
    s1 = p0;
    func_0023B9F8(s0, p1, p2, p3);
    v1 = func_0023F4E8(*((int *)((int)&D_002F1F20)), s0, s1);
    return v1;
}
