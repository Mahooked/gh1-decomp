extern int func_00263498();
extern int func_0025E548(int, int, int, int, float);

void func_0025A2C0(int p0, int p1, int p2, int p3) {
    if ((*((int *)(char *)((p0 + 0xB8))) == 0x0)) goto L_9;
    if ((*((int *)(char *)((p0 + 0xB8))) == 0x1)) goto L_11;
    goto L_15;
L_9:
    func_00263498(*((int *)(char *)(((*((int *)(char *)((p0 + 0x2C))) + (*((int *)(char *)((p0 + 0x84))) << 0x2)) + 0x0))), p1, p2, p3);
    goto L_15;
L_11:
    func_0025E548(*((int *)(char *)((p0 + 0x7C))), p1, p2, p3, *((float *)(char *)((p0 + 0x88))));
L_15:
    return;
}
