extern char D_002FDEE8[];

int func_00100F40(int p0, int p1) {
    *((int *)(char *)((p0 + 0x0))) = p1;
    *((int *)(char *)((p0 + 0x4))) = ((int)&D_002FDEE8);
    return p0;
}
