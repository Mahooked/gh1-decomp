extern int func_0023F630();
extern int func_001CCD28();
extern char D_00325518[];

void func_001DA100(int p0, int p1, int p2, int p3) {
    int v0;
    int s0;
    int s1;
    int s2;
    s1 = (p0 + 0x4);
    s2 = p1;
    v0 = func_0023F630(0xC, 0xC, ((int)&D_00325518), p3);
    s0 = v0;
    *((int *)(char *)((s0 + 0x0))) = s2;
    if ((s2 == 0x0)) goto L_12;
    func_001CCD28(*((int *)(char *)((s2 + 0x0))), *((int *)(char *)((s1 + 0x8))));
L_12:
    *((int *)(char *)((s0 + 0x4))) = 0x0;
    if ((*((int *)(char *)((s1 + 0x4))) != 0x0)) goto L_19;
    *((int *)(char *)((s0 + 0x8))) = s0;
    *((int *)(char *)((s1 + 0x4))) = s0;
    goto L_1F;
L_19:
    *((int *)(char *)((s0 + 0x8))) = *((int *)(char *)((*((int *)(char *)((s1 + 0x4))) + 0x8)));
    *((int *)(char *)((*((int *)(char *)((*((int *)(char *)((s1 + 0x4))) + 0x8))) + 0x4))) = s0;
    *((int *)(char *)((*((int *)(char *)((s1 + 0x4))) + 0x8))) = s0;
L_1F:
    *((int *)(char *)((s1 + 0x0))) = (*((int *)(char *)((s1 + 0x0))) + 0x1);
    *((int *)(char *)((s2 + 0xA0))) = 0x1;
    return;
}
