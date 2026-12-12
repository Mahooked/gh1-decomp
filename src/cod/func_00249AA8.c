extern int func_00249588();
extern char D_002FCE30[];

int func_00249AA8(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    func_00249588(p0, p1, p2, p3);
    *((int *)(char *)((p0 + 0x24))) = 0x0;
    *((int *)(char *)((p0 + 0x10))) = ((int)&D_002FCE30);
    return p0;
}
