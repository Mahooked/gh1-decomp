extern int func_00210170();
extern char D_002FBA10[];

int func_00210988(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    func_00210170(p0, p1, p2, p3);
    *((int *)(char *)((p0 + 0x4))) = ((int)&D_002FBA10);
    *((int *)(char *)((p0 + 0x1C))) = *((int *)(char *)((p0 + 0x10)));
    return p0;
}
