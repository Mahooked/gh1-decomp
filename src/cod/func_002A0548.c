extern int func_0023B720();
extern int func_00141700();

int func_002A0548(int p0, int p1, int p2, int p3) {
    int v0;
    int v1;
    v0 = func_0023B720(0xB8);
    v1 = func_00141700(v0, p1);
    *((int *)(char *)((p0 + 0x4))) = 0x4;
    *((int *)(char *)((p0 + 0x0))) = (v1 ? (v1 + 0x4) : 0x0);
    return p0;
}
