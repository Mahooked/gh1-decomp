extern int func_002856A0();
extern char D_0036379C[];

void func_00284F60(int p0, int p1, int p2, int p3) {
    if ((p1 == 0x0)) goto L_9;
    *((int *)(char *)((p0 + 0x108))) = 0x3;
    func_002856A0(p0, p1, p0, p3);
    goto L_1B;
L_9:
    if ((*((int *)(char *)((p0 + 0x108))) != 0x3)) goto L_1B;
    *((int *)(char *)((p0 + 0x108))) = 0x1;
    *((int *)(char *)((p0 + 0x174))) = (*((int *)(char *)((p0 + 0x174))) + (-0x1));
    *((int *)(char *)((p0 + 0x178))) = (*((int *)(char *)((p0 + 0x178))) + (-0x1));
    *((float *)(char *)((p0 + 0x180))) = (*((float *)((int)&D_0036379C)) + 1920.0f);
L_1B:
    return;
}
