extern int func_00206810();
extern char D_002F8930[];
extern char D_002F8948[];

int func_001532F8(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFF0;
    int v0;
    *((int *)(char *)((p0 + 0x20))) = ((int)&D_002F8930);
    *((int *)(char *)((p0 + 0x4))) = ((int)&D_002F8948);
    v0 = func_00206810(p0, p1, p2, p3);
    return v0;
}
