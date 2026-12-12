extern int func_00235D78();
extern int func_00235C20();
extern float func_0014A650(int, int);

int func_0014B6B0(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    int v0;
    int v1;
    float v2;
    v0 = func_00235D78((*((int *)(char *)((p2 + 0x0))) + 0x10), p2, p2, p3);
    v1 = func_00235C20((*((int *)(char *)((p2 + 0x0))) + 0x18), p2);
    v2 = func_0014A650(v0, ((unsigned int)0x0 < (unsigned int)v1));
    *((int *)(char *)((p0 + 0x0))) = 0x0;
    *((int *)(char *)((p0 + 0x4))) = 0x0;
    return p0;
}
