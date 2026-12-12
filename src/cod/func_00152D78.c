extern int func_00205870();
extern char D_002F8880[];
extern char D_002F8898[];

int func_00152D78(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    func_00205870(p0, p1, p2, p3);
    *((int *)(char *)((p0 + 0x20))) = ((int)&D_002F8880);
    *((int *)(char *)((p0 + 0x4))) = ((int)&D_002F8898);
    return p0;
}
