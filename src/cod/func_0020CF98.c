extern int func_0020D188();
extern int func_0020D0C0();
extern int func_0020D008();

void func_0020CF98(int p0, int p1, int p2, int p3) {
    if ((*((int *)(char *)((p0 + 0xC))) == 0x1)) goto L_12;
    if (((*((int *)(char *)((p0 + 0xC))) < 0x2) == 0x0)) goto L_C;
    if ((*((int *)(char *)((p0 + 0xC))) == 0x0)) goto L_16;
    goto L_19;
L_C:
    if ((*((int *)(char *)((p0 + 0xC))) != 0x2)) goto L_19;
    func_0020D188(p0, *((int *)(char *)((p0 + 0x0))), p2, p3);
    goto L_19;
L_12:
    func_0020D0C0(p0, *((int *)(char *)((p0 + 0x0))), p2, p3);
    goto L_19;
L_16:
    func_0020D008(p0, *((int *)(char *)((p0 + 0x0))), p2, p3);
L_19:
    return;
}
