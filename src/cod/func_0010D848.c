extern float func_00297BC8();
extern float func_0023F768();
extern float func_00236818();
extern char D_002EDB74[];
extern char D_002F6A90[];

void func_0010D848(int p0, int p1, int p2, int p3) {
    float v2;
    int s0;
    int s1;
    int s2;
    s0 = p0;
    s1 = (s0 + 0xC);
    *((int *)(char *)((s0 + 0x4))) = ((int)&D_002F6A90);
    s2 = p1;
    *((int *)((int)&D_002EDB74)) = 0x0;
    func_00297BC8(s1);
    func_0023F768(0x20, *((int *)(char *)((s1 + 0x4))));
    v2 = func_00236818(s0, s2);
    return;
}
