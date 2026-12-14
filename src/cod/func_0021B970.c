extern int func_00243110();
extern int func_0021BA38();

void func_0021B970(int p0, int p1, int p2, int p3) {
    int s0;
    s0 = p0;
    func_00243110((s0 + 0x134), p1, p2, p3);
    if ((*((int *)(char *)((s0 + 0x48))) != 0x4)) {
        goto L_D;
    }
    func_0021BA38(s0);
L_D:
    return;
}
