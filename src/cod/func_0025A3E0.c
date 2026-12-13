extern int func_0025A350();

void func_0025A3E0(int p0, int p1, int p2, int p3) {
    *((int *)(char *)((p0 + 0xB4))) = p1;
    if ((p1 != 0x0)) goto L_A;
    if ((*((int *)(char *)((p0 + 0xB8))) != 0x1)) goto L_B;
    func_0025A350(p0, 0x0, p2, p3);
L_A:
L_B:
    return;
}
