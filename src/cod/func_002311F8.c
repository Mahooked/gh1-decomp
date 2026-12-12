extern int func_00235E58();
extern int func_00235B50();
extern int func_00235F30();
extern int func_00235FB8();

int func_002311F8(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    int v0;
    int v1;
    int v2;
    v0 = func_00235E58((*((int *)(char *)((p1 + 0x0))) + 0x8), p1, p2, p3);
    v1 = func_00235B50((*((int *)(char *)((p1 + 0x0))) + 0x10));
    v2 = func_00235F30(v0, v1);
    func_00235FB8(p0, v2);
    return p0;
}
