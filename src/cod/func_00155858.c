extern int func_00213738(int, int, int, int, float);

void func_00155858(int p0, int p1, int p2, int p3, float q0) {
    *((float *)(char *)((p0 + 0x8))) = q0;
    if ((*((int *)(char *)((p0 + 0x1C))) == 0x0)) goto L_C;
    func_00213738(*((int *)(char *)((p0 + 0x1C))), p1, p2, p3, (*((float *)(char *)((p0 + 0xC))) * q0));
L_C:
    return;
}
