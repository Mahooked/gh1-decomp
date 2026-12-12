extern int func_00131980();
extern int func_00260CA8();
extern float func_00131B90(int);
extern int func_0010C2F8();

void func_0010BB48(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    float v2;
    func_00131980(*((int *)(char *)((p0 + 0x5C))));
    func_00260CA8(*((int *)(char *)((p0 + 0x4))), p1, p2, *((int *)(char *)((p0 + 0x44))));
    v2 = func_00131B90(*((int *)(char *)((p0 + 0x5C))));
    *((float *)(char *)((p0 + 0x40))) = v2;
    func_0010C2F8(p0);
}
