extern int func_0023B748();
extern char D_002FCA70[];

void func_0022AF28(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    *((int *)(char *)((p0 + 0x8))) = ((int)&D_002FCA70);
    func_0023B748(*((int *)(char *)((p0 + 0x4))), p1, p2, p3);
    if (((int)(p1) & 0x1)) {
        func_0023B748(p0);
    }
}
