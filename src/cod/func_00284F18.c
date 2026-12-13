extern int func_002856A0();

void func_00284F18(int p0, int p1, int p2, int p3) {
    if ((p1 == 0x0)) goto L_9;
    *((int *)(char *)((p0 + 0x108))) = 0x2;
    func_002856A0(p0, p1, p0, p3);
    goto L_F;
L_9:
    if ((*((int *)(char *)((p0 + 0x108))) != 0x2)) goto L_F;
    *((int *)(char *)((p0 + 0x108))) = 0x1;
L_F:
    return;
}
