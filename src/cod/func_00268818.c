extern int func_00235C20();
extern char D_002FD7A8[];

int func_00268818(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    int v0;
    *((int *)(char *)((p0 + 0x4))) = p2;
    *((int *)(char *)((p0 + 0x8))) = p3;
    *((int *)(char *)((p0 + 0x0))) = ((int)&D_002FD7A8);
    v0 = func_00235C20((*((int *)(char *)((p1 + 0x0))) + 0x8), p1, p2, p3);
    *((int *)(char *)((p0 + 0xC))) = v0;
    return p0;
}
