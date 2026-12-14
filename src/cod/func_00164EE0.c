extern int func_00239C50();
extern int func_00239C68();

void func_00164EE0(int p0, int p1, int p2, int p3) {
    int v0;
    int v1;
    int s0;
    s0 = p0;
    v0 = func_00239C50(*((int *)(char *)((s0 + 0x14))), p1, p2, p3);
    if (((*((int *)(char *)((s0 + 0xC))) < (v0 + (-0x1))) == 0x0)) {
        goto L_16;
    }
    v1 = func_00239C68(*((int *)(char *)((s0 + 0x14))), (*((int *)(char *)((s0 + 0xC))) + 0x1));
    if ((*((int *)(char *)((v1 + 0x0))) != *((int *)(char *)((s0 + 0x0))))) {
        goto L_16;
    }
    *((int *)(char *)((s0 + 0xC))) = (*((int *)(char *)((s0 + 0xC))) + 0x1);
L_16:
    return;
}
