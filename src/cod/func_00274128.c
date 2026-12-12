extern int func_00276DF0();
extern char D_002F2554[];
extern char D_002F2558[];

int func_00274128(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    int loc_FFFFFFF0;
    if ((*((int *)((int)&D_002F2554)) >= 0)) {
        func_00276DF0(*((int *)((int)&D_002F2554)), p1, p2, p3);
        *((int *)((int)&D_002F2554)) = (-0x1);
        func_00276DF0(*((int *)((int)&D_002F2558)));
    }
    return 0x1;
}
