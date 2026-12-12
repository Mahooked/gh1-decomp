extern int func_00238CE0();
extern int func_001D8C48();
extern char D_0041DE58[];

int func_0011DB60(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v0;
    int v1;
    v0 = func_00238CE0(((int)&D_0041DE58), p2, 0x0, p3);
    v1 = func_001D8C48(p1, (v0 ? v0 : p2));
    return v1;
}
