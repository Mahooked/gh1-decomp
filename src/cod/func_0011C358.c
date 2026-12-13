extern int func_0011CD38(int, int, int, int, float);

void func_0011C358(int p0, int p1, int p2, int p3) {
    if ((*((int *)(char *)((p0 + 0x14))) == 0x0)) goto L_C;
    if ((*((int *)(char *)((p0 + 0x18))) != 0x0)) goto L_C;
    func_0011CD38(p0, p1, p2, p3, *((float *)(char *)((*((int *)(char *)((p0 + 0x50))) + 0x0))));
L_C:
    return;
}
