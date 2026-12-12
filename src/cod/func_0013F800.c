extern int func_00140A60();
extern int func_0013FD18();

int func_0013F800(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFF0;
    int v0;
    int v1;
    int ph_v1;
    v0 = func_00140A60(*((int *)(char *)((p0 + 0x54))), *((int *)(char *)((p0 + 0x0))), p2, p3);
    ph_v1 = 0x0;
    if (v0) {
        v1 = func_0013FD18(v0);
        ph_v1 = ((unsigned int)0x0 < (unsigned int)v1);
    }
    return ph_v1;
}
