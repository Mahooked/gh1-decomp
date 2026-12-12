extern int func_00235CA8();
extern float func_001D8C48(int, int);

int func_001D9A98(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v0;
    float v1;
    v0 = func_00235CA8((*((int *)(char *)((p2 + 0x0))) + 0x10), p2);
    v1 = func_001D8C48(p1, v0);
    *((int *)(char *)((p0 + 0x0))) = 0x0;
    *((int *)(char *)((p0 + 0x4))) = 0x0;
    return p0;
}
