extern int func_00235F30();
extern int func_00212B80();
extern float func_0020F5A8(int);
extern float func_00235D08(int, int);
extern int func_00212D38(int, float);

void func_0020F7D8(int p0, int p1, int p2, int p3) {
    int v1;
    float v2;
    float v3;
    int s0;
    int s1;
    s0 = p0;
    s1 = (s0 + 0x1C);
    func_00235F30(s1, p1, p2, p3);
    if ((*((int *)(char *)((s0 + 0xC))) == 0x0)) goto L_1A;
    v1 = func_00212B80(*((int *)(char *)((s0 + 0xC))));
    if ((v1 == 0x0)) goto L_1A;
    v2 = func_0020F5A8((s0 + 0x14));
    v3 = func_00235D08(s1, 0x0);
    func_00212D38(*((int *)(char *)((s0 + 0xC))), (v2 * v3));
L_1A:
    return;
}
