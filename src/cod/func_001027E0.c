extern char D_002ED568[];
extern char func_00102808[];

void func_001027E0(int p0, int p1, int p2, int p3) {
    float v0;
    int tgt;
    tgt = ((int)&func_00102808);
    *((int *)((int)&D_002ED568)) = tgt;
    v0 = ((int (*)())(tgt))(p0, p1, p2, p3);
    return;
}
