extern float func_00206190();
extern float func_0020E008();
extern float func_00152170();
extern char D_0030A4E8[];

float func_0014C838(int p0, int p1, int p2, int p3) {
    float v2;
    int s0;
    s0 = p0;
    func_00206190(p0, p1, p2, p3);
    *((float *)(char *)((s0 + 0x90))) = *((float *)((int)&D_0030A4E8));
    func_0020E008();
    v2 = func_00152170();
    return v2;
}
