extern int func_00238CE0();
extern int func_002896D0();
extern int func_001D8C48();
extern char D_0041DE58[];

void func_00148B78(int p0, int p1, int p2, int p3) {
    int v0;
    int v1;
    int s0;
    int s1;
    s1 = p0;
    v0 = func_00238CE0(((int)&D_0041DE58), p1, 0x0, p3);
    s0 = v0;
    v1 = func_002896D0(s0, *((int *)(char *)((*((int *)(char *)((s1 + 0x4))) + 0x140))));
    if ((v1 == 0x0)) goto L_14;
    func_001D8C48(*((int *)(char *)((s1 + 0x4))), s0);
L_14:
    return;
}
