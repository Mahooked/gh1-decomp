extern int func_0023B748();
extern char D_002FDF30[];

void func_00100AA8(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFF0;
    *((int *)(char *)((p0 + 0x4))) = ((int)&D_002FDF30);
    if (((int)(p1) & 0x1)) {
        func_0023B748(p0, ((int)(p1) & 0x1), p2, p3);
    }
}
