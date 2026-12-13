extern int func_001D8388();

void func_0011EF00(int p0, int p1, int p2, int p3) {
    *((int *)(char *)((p0 + 0x138))) = p1;
    if ((p1 == 0x0)) goto L_9;
    func_001D8388(*((int *)(char *)((p0 + 0x114))), 0x2, p2, p3);
    goto L_D;
L_9:
    func_001D8388(*((int *)(char *)((p0 + 0x114))), 0x0, p2, p3);
L_D:
    return;
}
