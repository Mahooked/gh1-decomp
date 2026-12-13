extern int func_00190A48();
extern float func_00190AF8(int);

float func_002B1878(int p0) {
    float v1;
    int s0;
    s0 = p0;
    if ((*((int *)(char *)((s0 + 0x40))) == 0x0)) goto L_C;
    func_00190A48((s0 + 0x8), *((int *)(char *)((s0 + 0x3C))), *((int *)(char *)((s0 + 0x40))), (*((int *)(char *)((s0 + 0x4))) + 0x38));
    *((int *)(char *)((s0 + 0x40))) = 0x0;
L_C:
    v1 = func_00190AF8((s0 + 0x8));
    return v1;
}
