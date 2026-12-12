extern int func_00235C20();

int func_001C0440(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v0;
    v0 = func_00235C20((*((int *)(char *)((p2 + 0x0))) + 0x10), p2);
    *((int *)(char *)((p1 + 0x48))) = v0;
    *((int *)(char *)((p1 + 0x64))) = ((int)(*((int *)(char *)((p1 + 0x64)))) | 0x2);
    *((int *)(char *)((p0 + 0x0))) = 0x0;
    *((int *)(char *)((p0 + 0x4))) = 0x0;
    return p0;
}
