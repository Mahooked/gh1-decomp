extern int func_0011D4F0();
extern int func_00117270();
extern int func_0011D4D8();
extern int func_00116F50();

void func_00116EF0(int p0, int p1, int p2, int p3) {
    int v0;
    int v2;
    int s0;
    int s1;
    s0 = p0;
    s1 = (s0 + 0x50);
    if ((*((int *)(char *)((s0 + 0x50))) == 0x0)) goto L_13;
    v0 = func_0011D4F0(s1, p1, p2, p3);
    func_00117270(s0, v0);
    v2 = func_0011D4D8(s1);
    if ((v2 == 0x0)) goto L_14;
    func_00116F50(s0);
L_13:
L_14:
    return;
}
