extern int func_00159530();
extern int func_0025A3E0();

void func_00109D28(int p0, int p1, int p2, int p3) {
    int s0;
    int s1;
    s0 = ((int)(p1) ^ 0x1);
    s1 = p0;
    s0 = ((unsigned int)s0 < (unsigned int)0x1);
    *((int *)(char *)((*((int *)(char *)((s1 + 0x18))) + 0x28))) = s0;
    func_00159530(*((int *)(char *)((s1 + 0x1C))), ((int)(s0) ^ 0x1), p2, p3);
    if ((s0 != 0x0)) goto L_15;
    if ((*((int *)(char *)((s1 + 0x34))) != 0x0)) goto L_16;
    func_0025A3E0(*((int *)(char *)((s1 + 0x28))), 0x0);
L_15:
L_16:
    return;
}
