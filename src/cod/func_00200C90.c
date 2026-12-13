extern int func_001C45E8();
extern int func_001D8298();

void func_00200C90(int p0, int p1, int p2, int p3) {
    int s0;
    int s1;
    s0 = p0;
    s1 = p1;
    if ((*((int *)(char *)((s0 + 0x34))) == 0x0)) goto L_D;
    func_001C45E8(*((int *)(char *)((s0 + 0x34))), *((int *)(char *)(((*((int *)(char *)((s0 + 0x3C))) + (s1 << 0x2)) + 0x4))), p2, p3);
L_D:
    if ((*((int *)(char *)((s0 + 0x38))) == 0x0)) goto L_14;
    func_001D8298(*((int *)(char *)((s0 + 0x38))), *((int *)(char *)(((*((int *)(char *)((s0 + 0x3C))) + (s1 << 0x2)) + 0x10))));
L_14:
    return;
}
