extern int func_00235C68();
extern int func_00235930();

int func_00231D50(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    int v0;
    int v1;
    v0 = func_00235C68((*((int *)(char *)((p1 + 0x0))) + 0x8), p1, p2, p3);
    v1 = func_00235930(v0);
    *((int *)(char *)((p0 + 0x0))) = v1;
    *((int *)(char *)((p0 + 0x4))) = 0x2;
    return p0;
}
