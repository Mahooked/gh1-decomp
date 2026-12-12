extern int func_00235DE0();
extern int func_00235C20();
extern int func_00235B50();
extern float func_0022D280(int, int, int);

int func_00233D28(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFB0;
    int v0;
    int v1;
    int v2;
    float v3;
    v0 = func_00235DE0((*((int *)(char *)((p1 + 0x0))) + 0x8));
    v1 = func_00235C20((*((int *)(char *)((p1 + 0x0))) + 0x10), p1);
    v2 = func_00235B50((*((int *)(char *)((p1 + 0x0))) + 0x18));
    v3 = func_0022D280(v0, v1, v2);
    *((int *)(char *)((p0 + 0x0))) = 0x0;
    *((int *)(char *)((p0 + 0x4))) = 0x0;
    return p0;
}
