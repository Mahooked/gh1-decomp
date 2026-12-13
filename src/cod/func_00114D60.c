extern int func_00114DD8();
extern int func_00116018(int, int, float);

void func_00114D60(int p0, int p1, int p2, int p3) {
    float v2;
    int s0;
    s0 = p0;
    if ((((*((int *)(char *)((*((int *)(char *)((s0 + 0x10))) + 0x4))) - *((int *)(char *)((*((int *)(char *)((s0 + 0x10))) + 0x0)))) >> 0x4) != 0x0)) {
        goto L_E;
    }
    func_00114DD8(s0);
L_E:
    func_00116018(s0, *((int *)(char *)((s0 + 0xC))), 0.2199999988079071f);
    v2 = func_00116018(s0, *((int *)(char *)((s0 + 0x10))), 0.11999999731779099f);
    return;
}
