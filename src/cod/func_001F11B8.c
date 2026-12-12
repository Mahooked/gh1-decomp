extern int func_00235C20();
extern float func_001F0F50(int, int);

int func_001F11B8(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v0;
    float v1;
    v0 = func_00235C20((*((int *)(char *)((p2 + 0x0))) + 0x10), p2);
    v1 = func_001F0F50(p1, v0);
    *((int *)(char *)((p0 + 0x0))) = 0x0;
    *((int *)(char *)((p0 + 0x4))) = 0x0;
    return p0;
}
