extern int func_00235FB8();
extern char D_002EDB78[];

int func_00111880(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    *((int *)(char *)((p2 + 0x10))) = 0x0;
    *((int *)((int)&D_002EDB78)) = p2;
    func_00235FB8(p0, p2);
    return p0;
}
