extern int func_002404B0();
extern int func_002406A8();
extern char D_003333B0[];
extern char D_0041DE38[];

void func_002385D8(int p0, int p1, int p2, int p3) {
    if ((p1 != 0xFFFF)) goto L_10;
    if ((p0 == 0x0)) goto L_C;
    func_002404B0(((int)&D_0041DE38), ((int)&D_003333B0), p2, p3);
    goto L_11;
L_C:
    func_002406A8(((int)&D_0041DE38), 0x2, p2, p3);
L_10:
L_11:
    return;
}
