extern int func_00110040();
extern int func_00241328();
extern int func_00235930();
extern int func_00235C20();
extern int func_001118B8();
extern char D_002EDB78[];
extern char D_003006F8[];

void func_00111AA8(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v0;
    int v2;
    int v3;
    int s0;
    s0 = p0;
    if ((*((int *)((int)&D_002EDB78)) == 0x0)) goto L_1B;
    v0 = func_00110040(*((int *)((int)&D_002EDB78)), p1, p2, p3);
    if ((v0 != 0x0)) goto L_1B;
    func_00241328(&loc_FFFFFFD0, ((int)&D_003006F8));
    v2 = func_00235930(loc_FFFFFFD0);
    v3 = func_00235C20(v2, 0x0);
    func_001118B8(s0, (v3 ? 0x40 : 0x80));
L_1B:
    return;
}
