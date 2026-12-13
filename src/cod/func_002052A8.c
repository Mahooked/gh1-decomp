extern int func_001D3E88();
extern int func_002406A8();
extern float func_00200038(int, int);
extern char D_002FB060[];
extern char D_00364490[];

float func_002052A8(int p0, int p1, int p2, int p3) {
    float v3;
    int s0;
    int s1;
    int s2;
    s1 = p0;
    s0 = (s1 + 0x38);
    *((int *)(char *)((s1 + 0x4))) = ((int)&D_002FB060);
    s2 = p1;
    if ((*((signed char *)(char *)((*((int *)(char *)((s0 + 0x14))) + 0x0))) == 0x0)) goto L_12;
    func_001D3E88(*((int *)((int)&D_00364490)), s0, p2, p3);
L_12:
    func_002406A8(s0, 0x2);
    func_002406A8((s1 + 0x20), 0x2);
    v3 = func_00200038(s1, s2);
    return v3;
}
