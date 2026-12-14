extern int func_0023B130();
extern int func_0023AF28();
extern float func_00249608(int, int, int);
extern char D_00336370[];

float func_00249B38(int p0, int p1, int p2, int p3) {
    int v1;
    float v2;
    int s0;
    int s1;
    int s2;
    s0 = p0;
    s1 = p2;
    s2 = p1;
    if ((*((int *)(char *)((s0 + 0x24))) == 0x0)) goto L_F;
    if ((s1 == *((int *)(char *)((s0 + 0x20))))) {
        goto L_17;
    }
    func_0023B130(*((int *)(char *)((s0 + 0x24))));
L_F:
    v1 = func_0023AF28(((s1 + (-0x1)) << 0x2), ((int)&D_00336370), 0x0);
    *((int *)(char *)((s0 + 0x24))) = v1;
L_17:
    v2 = func_00249608(s0, s2, s1);
    return v2;
}
