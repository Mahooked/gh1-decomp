extern int func_002C8C70();
extern int func_001D0A10();
extern int func_002A4A28();

void func_001F6970(int p0, int p1, int p2, int p3) {
    int s0;
    s0 = p0;
    func_002C8C70((s0 + 0x130), p1, p2, p3);
    if ((*((int *)(char *)((s0 + 0x160))) == 0x0)) {
        goto L_C;
    }
    func_001D0A10(*((int *)(char *)((s0 + 0x160))));
L_C:
    if ((*((int *)(char *)((s0 + 0x158))) == 0x0)) goto L_11;
    func_002A4A28((*((int *)(char *)((s0 + 0x158))) + 0x48));
L_11:
    return;
}
