extern float func_002A3398();
extern float func_0023F768();
extern float func_00206810();
extern char D_002F87D0[];
extern char D_002F87E8[];

float func_001514B0(int p0, int p1, int p2, int p3) {
    float v2;
    int s0;
    int s1;
    int s2;
    s0 = p0;
    s1 = (s0 + 0x80);
    s2 = p1;
    *((int *)(char *)((s0 + 0x20))) = ((int)&D_002F87D0);
    *((int *)(char *)((s0 + 0x4))) = ((int)&D_002F87E8);
    func_002A3398(s1, p1, p2, p3);
    func_0023F768(0xC, *((int *)(char *)((s1 + 0x4))));
    v2 = func_00206810(s0, s2);
    return v2;
}
