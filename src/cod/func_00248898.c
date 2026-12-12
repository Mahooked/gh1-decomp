extern int func_002488E8();
extern char D_002FCFC0[];

int func_00248898(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    *((int *)(char *)((p0 + 0x10))) = ((int)&D_002FCFC0);
    func_002488E8(p0, p1, p2, p3);
    return p0;
}
