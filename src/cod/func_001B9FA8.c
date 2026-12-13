extern float func_0027D320(int, int, int, int, float);
extern int func_001B97D8();

void func_001B9FA8(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    float v0;
    v0 = func_0027D320(p0, p1, p2, p3, *((float *)(char *)((p0 + 0x120))));
    *((float *)(char *)((p0 + 0x124))) = v0;
    func_001B97D8(p0, (((*((int *)(char *)((p0 + 0x108))) - *((int *)(char *)((p0 + 0x104)))) * ((int)0xCCCCCCCD)) >> 0x4));
}
