extern int func_00239D38();
extern int func_0023AF28();
extern int func_0023F630();
extern int func_0023B3B0();
extern char D_00333990[];

int func_0023B400(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v1;
    int v2;
    int v3;
    func_00239D38(p0, p1, p2, p3);
    v1 = func_0023AF28((((int)((p0 + (-0x1))) & 0xFFFFFFF0) + 0x20), p1, 0x10);
    v2 = func_0023F630(0x4, 0x4, ((int)&D_00333990));
    v3 = func_0023B3B0(v2, v1);
    return v3;
}
