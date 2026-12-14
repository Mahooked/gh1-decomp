extern int func_00240AA8();
extern int func_001D7B30();
extern int func_002EAC70();

void func_001D7BB0(int p0, int p1, int p2, int p3) {
    int s0;
    s0 = p0;
    if ((*((int *)(char *)((s0 + 0x144))) == p1)) {
        goto L_13;
    }
    *((int *)(char *)((s0 + 0x144))) = p1;
    if ((p1 == 0x0)) goto L_10;
    func_00240AA8((s0 + 0x12C));
    func_001D7B30(s0, 0x1);
    goto L_13;
L_10:
    func_002EAC70(s0);
L_13:
    return;
}
