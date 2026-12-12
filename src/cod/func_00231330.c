extern int func_00235D78();
extern int func_00235CA8();
extern float func_00236880(int, int);

int func_00231330(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    int v0;
    int v1;
    float v2;
    v0 = func_00235D78((*((int *)(char *)((p1 + 0x0))) + 0x8), p1, p2, p3);
    v1 = func_00235CA8((*((int *)(char *)((p1 + 0x0))) + 0x10), p1);
    v2 = func_00236880(v0, v1);
    *((int *)(char *)((p0 + 0x0))) = 0x0;
    *((int *)(char *)((p0 + 0x4))) = 0x0;
    return p0;
}
