extern int func_0023B768();
extern int func_00240F78();
extern int func_00240908();
extern int func_0023B790();

int func_001295F8(int p0, int p1, int p2, int p3) {
    int v0;
    int s0;
    int s1;
    int s2;
    s0 = p0;
    s2 = (s0 + 0x128);
    v0 = func_0023B768((*((int *)(char *)((s0 + 0x160))) + 0x1), p1, p2, p3);
    s1 = v0;
    func_00240F78(s1, (*((int *)(char *)((s0 + 0x160))) + 0x1), *((int *)(char *)((*((int *)(char *)((s0 + 0x120))) + 0x140))));
    func_00240908(s2, s1);
    if ((s1 == 0x0)) goto L_19;
    func_0023B790(s1);
L_19:
    return *((int *)(char *)((s2 + 0x14)));
}
