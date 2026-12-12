extern int func_00235CA8();
extern int func_00235C48();
extern int func_00236A10();

int func_00232E78(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    int v0;
    int v1;
    int v2;
    v0 = func_00235CA8((*((int *)(char *)((p1 + 0x0))) + 0x10), p1, p2, p3);
    v1 = func_00235C48((*((int *)(char *)((p1 + 0x0))) + 0x8), p1);
    v2 = func_00236A10(v1, v0, p1);
    *((int *)(char *)((p0 + 0x0))) = v2;
    *((int *)(char *)((p0 + 0x4))) = 0x4;
    return p0;
}
