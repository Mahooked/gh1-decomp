extern int func_00235C20();
extern char D_002F1E98[];

int func_002347D0(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    int v0;
    v0 = func_00235C20((*((int *)(char *)((p1 + 0x0))) + 0x8), p1, p2, p3);
    *((int *)((int)&D_002F1E98)) = ((unsigned int)0x0 < (unsigned int)v0);
    *((int *)(char *)((p0 + 0x0))) = 0x0;
    *((int *)(char *)((p0 + 0x4))) = 0x0;
    return p0;
}
