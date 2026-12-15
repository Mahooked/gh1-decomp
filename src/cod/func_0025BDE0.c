extern float func_00221858();
extern float func_00236818();
extern char D_002FD148[];
extern char D_002FD288[];

void func_0025BDE0(int p0, int p1, int p2, int p3) {
    float v1;
    int s0;
    int s1;
    s0 = p0;
    s1 = p1;
    *((int *)(char *)((s0 + 0x4))) = ((int)&D_002FD288);
    func_00221858(p0);
    *((int *)(char *)((s0 + 0x4))) = ((int)&D_002FD148);
    v1 = func_00236818(s0, s1);
    return;
}
