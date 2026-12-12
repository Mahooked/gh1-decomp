extern int func_002367D8();
extern char D_002F6CA0[];
extern char D_002F7098[];
extern char D_002F70C0[];

int func_00119958(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    *((int *)(char *)((p0 + 0x0))) = ((int)&D_002F6CA0);
    func_002367D8((p0 + 0x4), p1, p2, p3);
    *((int *)(char *)((p0 + 0x8))) = ((int)&D_002F7098);
    *((int *)(char *)((p0 + 0x0))) = ((int)&D_002F70C0);
    return p0;
}
