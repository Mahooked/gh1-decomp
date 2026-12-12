extern int func_002367D8();
extern char D_002F8FA8[];

int func_00182230(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    func_002367D8(p0, p1, p2, p3);
    *((int *)(char *)((p0 + 0xC))) = 0x1;
    *((int *)(char *)((p0 + 0x4))) = ((int)&D_002F8FA8);
    return p0;
}
