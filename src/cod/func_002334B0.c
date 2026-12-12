extern int func_00235CA8();
extern int func_00235C20();
extern int func_00289C40();

int func_002334B0(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFB0;
    int v0;
    int v1;
    int v2;
    int v3;
    v0 = func_00235CA8((*((int *)(char *)((p1 + 0x0))) + 0x8), p1, p2, p3);
    v1 = func_00235CA8((*((int *)(char *)((p1 + 0x0))) + 0x10), p1);
    v2 = func_00235C20((*((int *)(char *)((p1 + 0x0))) + 0x18), p1);
    v3 = func_00289C40(v0, v1, v2);
    *((int *)(char *)((p0 + 0x4))) = 0x0;
    *((int *)(char *)((p0 + 0x0))) = ((unsigned int)v3 < (unsigned int)0x1);
    return p0;
}
