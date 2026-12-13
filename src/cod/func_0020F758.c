extern int func_00212B20();
extern int func_00212900();

void func_0020F758(int p0, int p1, int p2, int p3) {
    int s0;
    s0 = p0;
    if ((*((int *)(char *)((s0 + 0xC))) == 0x0)) {
        *((int *)(char *)((s0 + 0xC))) = 0x0;
        goto L_F;
    }
    func_00212B20(*((int *)(char *)((s0 + 0xC))), p1, p2, p3);
    if ((*((int *)(char *)((s0 + 0xC))) == 0x0)) {
        *((int *)(char *)((s0 + 0xC))) = 0x0;
        goto L_F;
    }
    func_00212900(*((int *)(char *)((s0 + 0xC))), 0x3);
    *((int *)(char *)((s0 + 0xC))) = 0x0;
L_F:
    return;
}
