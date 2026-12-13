extern int func_0021CF30();
extern int func_00240908();

void func_0021B9B8(int p0, int p1, int p2, int p3, float q0, float q1) {
    if ((*((int *)(char *)((p0 + 0x6C))) == 0x0)) goto L_A;
    func_0021CF30(*((int *)(char *)((p0 + 0x6C))), p1, p2, p3);
    goto L_10;
L_A:
    *((float *)(char *)((p0 + 0x158))) = q0;
    *((int *)(char *)((p0 + 0x154))) = 0x1;
    *((float *)(char *)((p0 + 0x15C))) = q1;
    func_00240908((p0 + 0x160), p1, p2, p3);
L_10:
    return;
}
