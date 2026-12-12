extern char D_002FE0B0[];

void func_001016B8(int p0, int p1, int p2) {
    if (p0) {
        *((int *)(char *)((p0 + 0x8))) = p2;
        *((int *)(char *)((p0 + 0x0))) = p1;
        *((int *)(char *)((p0 + 0x4))) = ((int)&D_002FE0B0);
    }
}
