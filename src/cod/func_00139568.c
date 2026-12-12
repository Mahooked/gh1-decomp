extern int func_001387A0();
extern int func_0013EB20();
extern char D_002EDB88[];

int func_00139568(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFF0;
    int v0;
    int v1;
    v0 = func_001387A0(p0, p1, p2, p3);
    v1 = func_0013EB20(v0, *((int *)(char *)((*((int *)((int)&D_002EDB88)) + 0x98))));
    return v1;
}
