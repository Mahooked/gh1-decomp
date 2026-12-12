extern int func_002367D8();
extern char D_002F8600[];
extern char D_00309E40[];

int func_0014B328(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    func_002367D8(p0, ((int)&D_00309E40), p2, p3);
    *((int *)(char *)((p0 + 0x4))) = ((int)&D_002F8600);
    return p0;
}
