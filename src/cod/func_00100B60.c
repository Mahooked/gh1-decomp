extern char D_002FDEE8[];

void func_00100B60(int p0, int p1) {
    if (p0) {
        *((int *)(char *)((p0 + 0x0))) = p1;
        *((int *)(char *)((p0 + 0x4))) = ((int)&D_002FDEE8);
    }
}
