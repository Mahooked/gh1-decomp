extern int func_00235B50();
extern int func_00235C20();

int func_00231B50(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    int v0;
    int v1;
    int v2;
    int v3;
    v0 = func_00235B50((*((int *)(char *)((p1 + 0x0))) + 0x8));
    v1 = func_00235C20(v0, 0x0);
    v2 = func_00235B50((*((int *)(char *)((p1 + 0x0))) + 0x10));
    v3 = func_00235C20(v2, 0x0);
    *((int *)(char *)((p0 + 0x4))) = 0x0;
    *((int *)(char *)((p0 + 0x0))) = ((unsigned int)0x0 < (unsigned int)((int)(v1) & v3));
    return p0;
}
