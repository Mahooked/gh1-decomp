extern float func_002975A8();
extern float func_0023F768();
extern float func_00236818();

float func_00298490(int p0, int p1, int p2, int p3) {
    float v2;
    int s0;
    int s1;
    int s2;
    s0 = p0;
    s1 = (s0 + 0x8);
    s2 = p1;
    func_002975A8(s1);
    func_0023F768(0xC, *((int *)(char *)((s1 + 0x4))));
    v2 = func_00236818(s0, s2);
    return v2;
}
