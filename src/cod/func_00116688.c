extern float func_001166F0(int, int, int, int);

float func_00116688(int p0, int p1, int p2, int p3) {
    float v0;
    if (((*((int *)(char *)((p0 + 0x18))) < p1) != 0x0)) {
        *((int *)(char *)((p0 + 0x18))) = p1;
    }
L_6:
    v0 = func_001166F0(p0, p1, p2, p3);
    return v0;
}
