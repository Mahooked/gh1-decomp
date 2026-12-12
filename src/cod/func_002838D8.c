extern int func_0018D260();
extern char D_002FD890[];
extern char D_002FD8D8[];

int func_002838D8(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    func_0018D260(p0, p1, p2, p3);
    *((int *)(char *)((p0 + 0xB0))) = ((int)&D_002FD890);
    *((int *)(char *)((p0 + 0x4))) = ((int)&D_002FD8D8);
    *((int *)(char *)((p0 + 0xF0))) = 0x0;
    return p0;
}
