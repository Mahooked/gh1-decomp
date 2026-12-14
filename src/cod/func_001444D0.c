extern int func_00206B90();
extern int func_001453C0();
extern char D_00308ED0[];
extern char D_00308EF0[];

void func_001444D0(int p0, int p1, int p2, int p3) {
    int s0;
    s0 = p0;
    func_00206B90(p0, p1, p2, p3);
    if ((*((int *)(char *)((s0 + 0x80))) != 0x3)) {
        goto L_10;
    }
    func_001453C0(s0, ((int)&D_00308ED0), ((int)&D_00308EF0));
L_10:
    return;
}
