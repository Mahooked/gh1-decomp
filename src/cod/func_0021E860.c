extern int func_002893F8();
extern float func_00220CB8(int);
extern char D_0032DC98[];
extern char D_0032DCC0[];

float func_0021E860(int p0, int p1, int p2, int p3) {
    float v2;
    if ((*((int *)(char *)((p0 + 0x0))) != 0x0)) goto L_A;
    func_002893F8(p1, ((int)&D_0032DC98), p2, p3);
    goto L_D;
L_A:
    func_002893F8(p1, ((int)&D_0032DCC0), p2, p3);
L_D:
    v2 = func_00220CB8(0x0);
    return v2;
}
