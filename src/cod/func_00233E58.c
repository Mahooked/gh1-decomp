extern int func_00235DE0();
extern int func_00235C20();
extern float func_0022D5F8(int, int);

int func_00233E58(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    int v0;
    int v1;
    float v2;
    v0 = func_00235DE0((*((int *)(char *)((p1 + 0x0))) + 0x8), p1, p2, p3);
    v1 = func_00235C20((*((int *)(char *)((p1 + 0x0))) + 0x10), p1);
    v2 = func_0022D5F8(v0, v1);
    *((int *)(char *)((p0 + 0x0))) = 0x0;
    *((int *)(char *)((p0 + 0x4))) = 0x0;
    return p0;
}
