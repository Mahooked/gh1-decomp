extern int func_0023B720();
extern int func_00241570();
extern float func_00242600(int, int, float);

int func_00242C40(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    int v0;
    int v1;
    float v2;
    v0 = func_0023B720(0x20);
    v1 = func_00241570(v0, p2, 0x2);
    v2 = func_00242600(p1, v1, *((float *)(char *)((p1 + 0x8))));
    *((int *)(char *)((p0 + 0x0))) = 0x0;
    *((int *)(char *)((p0 + 0x4))) = 0x0;
    return p0;
}
