extern int func_0022A518();

void func_00228958(int p0, int p1, int p2, int p3) {
    int s0;
    s0 = p0;
    if ((*((int *)(char *)((s0 + 0xC))) != 0x0)) goto L_10;
    if ((((int)(*((int *)(char *)((s0 + 0x8)))) & 0x2) == 0x0)) goto L_10;
    func_0022A518(p0, *((int *)(char *)((s0 + 0x38))), *((int *)(char *)((s0 + 0x34))), p3);
    *((int *)(char *)((s0 + 0x34))) = 0x0;
L_10:
    return;
}
