extern int func_00235C68();
extern int func_00151E58();

int func_00151E10(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    int v0;
    v0 = func_00235C68((*((int *)(char *)((p1 + 0x0))) + 0x8), p1, p2, p3);
    func_00151E58(v0);
    *((int *)(char *)((p0 + 0x0))) = 0x0;
    *((int *)(char *)((p0 + 0x4))) = 0x0;
    return p0;
}
