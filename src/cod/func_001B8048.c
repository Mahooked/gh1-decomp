extern int func_0023B748();
extern char D_002FA060[];

void func_001B8048(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFF0;
    *((int *)(char *)((p0 + 0x90))) = ((int)&D_002FA060);
    if (((int)(p1) & 0x1)) {
        func_0023B748(p0, ((int)(p1) & 0x1), p2, p3);
    }
}
