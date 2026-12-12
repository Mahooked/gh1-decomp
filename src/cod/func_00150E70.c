extern int func_00150DA0();
extern int func_00150160();
extern char D_002EDBE8[];

void func_00150E70(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v0;
    v0 = func_00150DA0(p0, p1, p2, p3);
    if (v0) {
        func_00150160(v0, p1, p2);
    }
    *((int *)(char *)((*((int *)((int)&D_002EDBE8)) + 0x30))) = 0x1;
}
