extern int func_001BC988();
extern float func_0023DD08(int);

void func_00144450(int p0, int p1, int p2, int p3) {
    float v1;
    int s0;
    int s1;
    s0 = p0;
    s1 = (p1 << 0x2);
    *((int *)(char *)(((*((int *)(char *)((s0 + 0xA4))) + s1) + 0x0))) = 0x0;
    if ((*((int *)(char *)(((*((int *)(char *)((s0 + 0x94))) + s1) + 0x0))) == 0x0)) goto L_11;
    func_001BC988(*((int *)(char *)(((*((int *)(char *)((s0 + 0x94))) + s1) + 0x0))), 0x3);
L_11:
    *((int *)(char *)(((*((int *)(char *)((s0 + 0x94))) + s1) + 0x0))) = 0x0;
    v1 = func_0023DD08(*((int *)(char *)(((*((int *)(char *)((s0 + 0x84))) + s1) + 0x0))));
    *((int *)(char *)(((*((int *)(char *)((s0 + 0xB4))) + s1) + 0x0))) = 0x0;
    return;
}
