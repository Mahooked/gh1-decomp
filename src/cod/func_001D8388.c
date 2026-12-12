extern int func_001D7B30();

void func_001D8388(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFF0;
    if ((*((int *)(char *)((p0 + 0x124))) != p1)) {
        *((int *)(char *)((p0 + 0x124))) = p1;
        func_001D7B30(p0, 0x0, p2, p3);
    }
}
