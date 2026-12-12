extern int func_0023FE60();
extern char D_002F1FC0[];
extern char D_002FCD48[];

int func_00240468(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    func_0023FE60(p0, p1, p2, p3);
    *((int *)(char *)((p0 + 0xC))) = ((int)&D_002FCD48);
    *((int *)(char *)((p0 + 0x14))) = ((int)&D_002F1FC0);
    *((int *)(char *)((p0 + 0x10))) = 0x0;
    return p0;
}
