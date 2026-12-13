extern int func_0019F4A0();
extern float func_00207300(int);

float func_001428D8(int p0, int p1, int p2, int p3) {
    float v1;
    int s0;
    s0 = p0;
    if ((*((int *)(char *)((s0 + 0x80))) == 0x0)) goto L_9;
    func_0019F4A0(p0, p1, p2, p3);
L_9:
    v1 = func_00207300(s0);
    return v1;
}
