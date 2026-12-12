extern char D_002FDF30[];

int func_00101120(int p0, int p1) {
    *((int *)(char *)((p0 + 0x0))) = p1;
    *((int *)(char *)((p0 + 0x4))) = ((int)&D_002FDF30);
    return p0;
}
