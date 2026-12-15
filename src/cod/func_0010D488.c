extern float func_00207300(int, int, int, int);
extern float func_001696D8(int);
extern float func_002826D0(int);
extern float func_00169818(int);
extern char D_00363748[];
extern char D_0042B9F8[];

float func_0010D488(int p0, int p1, int p2, int p3) {
    float v3;
    int s0;
    int s1;
    s0 = p0;
    func_00207300(p0, p1, p2, p3);
    s1 = ((int)&D_00363748);
    func_001696D8(s1);
    if ((*((int *)(char *)((s0 + 0x90))) == 0x0)) goto L_F;
    func_002826D0(((int)&D_0042B9F8));
L_F:
    v3 = func_00169818(s1);
    return v3;
}
