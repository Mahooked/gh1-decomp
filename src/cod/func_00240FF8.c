extern int func_0023AF28();
extern char D_003352A0[];

int func_00240FF8(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    int v0;
    *((int *)(char *)((p0 + 0x4))) = 0x0;
    *((int *)(char *)((p0 + 0x8))) = 0x0;
    *((int *)(char *)((p0 + 0xC))) = 0x0;
    *((int *)(char *)((p0 + 0x10))) = 0x0;
    *((int *)(char *)((p0 + 0x0))) = p1;
    *((int *)(char *)((p0 + 0x14))) = 0x1;
    v0 = func_0023AF28(p1, ((int)&D_003352A0), 0x20, p3);
    *((int *)(char *)((p0 + 0x10))) = v0;
    return p0;
}
