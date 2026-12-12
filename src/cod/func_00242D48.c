extern int func_0023B720();
extern int func_00242078(int, int, int, float);
extern float func_00242600(int, int, float);

int func_00242D48(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    int v0;
    int v1;
    float v2;
    v0 = func_0023B720(0x34);
    v1 = func_00242078(v0, p2, 0x3, *((float *)(char *)((p1 + 0x8))));
    v2 = func_00242600(p1, v1, 0.0f);
    *((int *)(char *)((p0 + 0x0))) = 0x0;
    *((int *)(char *)((p0 + 0x4))) = 0x0;
    return p0;
}
