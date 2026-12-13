extern int func_00154508();
extern float func_00206190(int);

float func_00153C90(int p0, int p1, int p2, int p3) {
    float v1;
    int s0;
    s0 = p0;
    if ((*((int *)(char *)((s0 + 0x19C))) == 0x0)) {
        *((int *)(char *)((s0 + 0x19C))) = 0x0;
        goto L_A;
    }
    func_00154508(*((int *)(char *)((s0 + 0x19C))), 0x3, p2, p3);
    *((int *)(char *)((s0 + 0x19C))) = 0x0;
L_A:
    v1 = func_00206190(s0);
    return v1;
}
