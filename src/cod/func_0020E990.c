extern int func_00240468();
extern int func_00248898(int, float, float, float, float);
extern int func_002406A8();
extern char D_002F8150[];
extern char D_003693B0[];
extern char D_003693C8[];
extern char D_003693D8[];

void func_0020E990(int p0, int p1, int p2, int p3) {
    if ((p1 != 0xFFFF)) goto L_18;
    if ((p0 == 0x0)) goto L_11;
    func_00240468(((int)&D_003693B0));
    func_00248898(((int)&D_003693C8), 0.0f, 0.0f, 0.0f, 0.0f);
    goto L_19;
L_11:
    *((int *)((int)&D_003693D8)) = ((int)&D_002F8150);
    func_002406A8(((int)&D_003693B0), 0x2);
L_18:
L_19:
    return;
}
