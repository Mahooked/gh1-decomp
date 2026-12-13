extern int func_00242F68();
extern int func_00242E90();

void func_00243110(int p0, int p1, int p2, int p3, float q0) {
    int s0;
    int s1;
    s1 = p0;
    s0 = *((int *)(char *)((s1 + 0x8)));
    func_00242F68(p0, p1, p2, p3);
    *((float *)(char *)((s1 + 0xC))) = q0;
    if ((s0 == 0x0)) goto L_D;
    func_00242E90(s1);
L_D:
    return;
}
