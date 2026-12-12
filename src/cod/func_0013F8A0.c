extern int func_00241328();
extern char D_00307E98[];

int func_0013F8A0(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    func_00241328(p0, ((int)&D_00307E98), p2, p3);
    *((int *)(char *)((p0 + 0x4))) = 0x0;
    *((int *)(char *)((p0 + 0x8))) = 0x0;
    *((int *)(char *)((p0 + 0xC))) = 0x0;
    *((int *)(char *)((p0 + 0x10))) = 0x0;
    return p0;
}
