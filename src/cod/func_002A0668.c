extern int func_00242840();
extern int func_00297CC0();
extern int func_0023F768();
extern int func_0023B748();
extern char D_002F82D8[];

void func_002A0668(int p0, int p1, int p2, int p3) {
    int s0;
    int s1;
    s1 = p0;
    s0 = p1;
    *((int *)(char *)((s1 + 0x10))) = ((int)&D_002F82D8);
    func_00242840(p0);
    func_00297CC0(s1);
    func_0023F768(0x10, *((int *)(char *)((s1 + 0x4))));
    s0 = ((int)(s0) & 0x1);
    if ((s0 == 0x0)) goto L_15;
    func_0023B748(s1);
L_15:
    return;
}
