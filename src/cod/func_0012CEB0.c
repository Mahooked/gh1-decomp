extern int func_00200038();
extern char D_002F7B38[];

int func_0012CEB0(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFF0;
    int v0;
    *((int *)(char *)((p0 + 0x4))) = ((int)&D_002F7B38);
    v0 = func_00200038(p0, p1, p2, p3);
    return v0;
}
