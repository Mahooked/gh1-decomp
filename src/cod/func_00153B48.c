extern int func_00205870();
extern int func_00155990();
extern int func_00156530();
extern char D_002F8A08[];
extern char D_002F8A20[];

int func_00153B48(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    func_00205870(p0, p1, p2, p3);
    *((int *)(char *)((p0 + 0x80))) = 0x0;
    *((int *)(char *)((p0 + 0x20))) = ((int)&D_002F8A08);
    *((int *)(char *)((p0 + 0x4))) = ((int)&D_002F8A20);
    func_00155990((p0 + 0x84));
    *((int *)(char *)((p0 + 0xE4))) = 0x0;
    func_00156530((p0 + 0xE8));
    *((int *)(char *)((p0 + 0x19C))) = 0x0;
    *((int *)(char *)((p0 + 0x1A0))) = 0x0;
    return p0;
}
