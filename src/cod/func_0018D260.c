extern int func_00180B60();
extern int func_00240468();
extern int func_0023B720();
extern int func_002B0838();
extern char D_002F93A0[];
extern char D_002F93E8[];

int func_0018D260(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v2;
    func_00180B60(p0, p1, p2, p3);
    *((int *)(char *)((p0 + 0xB0))) = ((int)&D_002F93A0);
    *((int *)(char *)((p0 + 0x4))) = ((int)&D_002F93E8);
    func_00240468((p0 + 0xC0));
    v2 = func_0023B720(0x30);
    *((int *)(char *)((v2 + 0x28))) = p0;
    func_002B0838(v2);
    *((int *)(char *)((p0 + 0xD8))) = v2;
    *((int *)(char *)((p0 + 0xDC))) = 0x0;
    *((int *)(char *)((p0 + 0xE0))) = 0x0;
    *((int *)(char *)((p0 + 0xE4))) = 0x0;
    *((int *)(char *)((p0 + 0xE8))) = 0x0;
    return p0;
}
