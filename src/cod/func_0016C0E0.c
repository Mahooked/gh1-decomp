extern int func_00175668();

int func_0016C0E0(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    int v0;
    v0 = func_00175668(*((int *)(char *)((p1 + 0x28))), p1, p2, p3);
    *((int *)(char *)((p0 + 0x4))) = 0x0;
    *((int *)(char *)((p0 + 0x0))) = ((unsigned int)0x0 < (unsigned int)v0);
    return p0;
}
