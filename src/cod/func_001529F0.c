extern int func_00248898(int, float, float, float, float);
extern char D_002F1D78[];
extern char D_002F8150[];
extern char D_00363430[];
extern char D_00363440[];
extern char D_00363450[];

void func_001529F0(int p0, int p1, int p2, int p3) {
    if ((p1 != 0xFFFF)) goto L_15;
    if ((p0 == 0x0)) goto L_11;
    func_00248898(((int)&D_00363430), 0.0f, 0.0f, 0.0f, 0.0f);
    *((int *)((int)&D_00363450)) = *((int *)((int)&D_002F1D78));
    goto L_15;
L_11:
    *((int *)((int)&D_00363440)) = ((int)&D_002F8150);
L_15:
    return;
}
