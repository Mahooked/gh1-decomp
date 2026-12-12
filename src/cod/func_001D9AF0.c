extern float func_00235D08(int, int);
extern float func_001D7B78(int, float);

int func_001D9AF0(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    float v0;
    float v1;
    v0 = func_00235D08((*((int *)(char *)((p2 + 0x0))) + 0x10), p2);
    v1 = func_001D7B78(p1, v0);
    *((int *)(char *)((p0 + 0x0))) = 0x0;
    *((int *)(char *)((p0 + 0x4))) = 0x0;
    return p0;
}
