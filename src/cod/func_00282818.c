extern int func_00282870();
extern int func_00241328();
extern int func_00235930();
extern int func_00235C20();
extern char D_00340E40[];

int func_00282818(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v0;
    int v2;
    int v3;
    int s0;
    s0 = 0x0;
    v0 = func_00282870(p0, p1, p2, p3);
    if ((v0 == 0x0)) goto L_10;
    func_00241328(&loc_FFFFFFD0, ((int)&D_00340E40));
    v2 = func_00235930(loc_FFFFFFD0);
    v3 = func_00235C20(v2, 0x0);
    s0 = ((unsigned int)0x0 < (unsigned int)v3);
L_10:
    return s0;
}
