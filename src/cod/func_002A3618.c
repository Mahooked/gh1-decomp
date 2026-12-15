extern float func_001566F0();
extern float func_00155A78();
extern float func_00206810();
extern char D_002F8A08[];
extern char D_002F8A20[];

float func_002A3618(int p0, int p1, int p2, int p3) {
    float v2;
    int s0;
    int s1;
    s0 = p0;
    s1 = p1;
    *((int *)(char *)((s0 + 0x20))) = ((int)&D_002F8A08);
    *((int *)(char *)((s0 + 0x4))) = ((int)&D_002F8A20);
    func_001566F0((s0 + 0xE8), 0x2, p2, p3);
    func_00155A78((s0 + 0x84), 0x2);
    v2 = func_00206810(s0, s1);
    return v2;
}
