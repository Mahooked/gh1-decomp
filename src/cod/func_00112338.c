extern float func_00235D08(int, int, int, int);
extern int func_00235CA8();
extern int func_001123A0(int, int, float);

void func_00112338(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    float v0;
    int v1;
    v0 = func_00235D08((*((int *)(char *)((p1 + 0x0))) + 0x8), p1, p2, p3);
    v1 = func_00235CA8((*((int *)(char *)((p1 + 0x0))) + 0x10), p1);
    func_001123A0(p0, v1, v0);
}
