extern float func_0024A218(int, int, int, int, float, float);
extern char D_00369304[];

void func_0014CA70(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    float v0;
    v0 = func_0024A218(p0, p1, p2, p3, *((float *)(char *)((p0 + 0x88))), *((float *)(char *)((p0 + 0x8C))));
    *((float *)(char *)((p0 + 0x90))) = (*((float *)((int)&D_00369304)) + (v0 * 1000.0f));
}
