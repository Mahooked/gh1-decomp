extern int func_00200038();
extern char D_002FB420[];

int func_002CE918(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFF0;
    int v0;
    *((int *)(char *)((p0 + 0x4))) = ((int)&D_002FB420);
    v0 = func_00200038(p0, p1, p2, p3);
    return v0;
}
