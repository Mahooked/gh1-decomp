extern int func_0023B130();
extern float func_002495A0(int, int);
extern char D_002FCE30[];

float func_00249AE0(int p0, int p1, int p2, int p3) {
    float v1;
    int s0;
    int s1;
    s0 = p0;
    *((int *)(char *)((s0 + 0x10))) = ((int)&D_002FCE30);
    s1 = p1;
    if ((*((int *)(char *)((s0 + 0x24))) == 0x0)) goto L_E;
    func_0023B130(*((int *)(char *)((s0 + 0x24))), p1, p2, p3);
    *((int *)(char *)((s0 + 0x24))) = 0x0;
L_E:
    v1 = func_002495A0(s0, s1);
    return v1;
}
