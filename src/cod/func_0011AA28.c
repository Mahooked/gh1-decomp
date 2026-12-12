extern int func_002367D8();
extern char D_002F6CA0[];
extern char D_002F6F08[];
extern char D_002F6F30[];
extern char D_00302088[];

int func_0011AA28(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    *((int *)(char *)((p0 + 0x0))) = ((int)&D_002F6CA0);
    func_002367D8((p0 + 0x4), ((int)&D_00302088), p2, p3);
    *((int *)(char *)((p0 + 0x8))) = ((int)&D_002F6F08);
    *((int *)(char *)((p0 + 0x0))) = ((int)&D_002F6F30);
    return p0;
}
