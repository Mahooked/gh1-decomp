extern int func_00263710();
extern int func_002636A8();
extern int func_00264430();
extern float func_002644B0(int, int);

float func_00263610(int p0, int p1, int p2, int p3) {
    float v3;
    int s0;
    int s1;
    s0 = p0;
    s1 = p1;
    func_00263710(p0, p1, p2, p3);
    if (((*((int *)(char *)((s0 + 0x48))) < *((int *)(char *)((s1 + 0x4)))) != 0x0)) {
        *((int *)(char *)((s0 + 0x78))) = *((int *)(char *)((s1 + 0x4)));
    }
L_C:
    func_002636A8(s0, *((int *)(char *)((s1 + 0x4))));
    func_00264430(s0, s1);
    v3 = func_002644B0(s0, 0x1);
    return v3;
}
