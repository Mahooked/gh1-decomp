extern int func_0018D528();
extern int func_00241328();
extern int func_0022D888();
extern int func_0023B720();
extern int func_00287378();
extern char D_00341358[];

void func_00283998(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v2;
    int v3;
    int v4;
    int s0;
    s0 = p0;
    func_0018D528(p0, p1, p2, p3);
    func_00241328(&loc_FFFFFFD0, ((int)&D_00341358));
    v2 = func_0022D888(*((int *)(char *)((s0 + 0x10))), loc_FFFFFFD0, 0x0);
    if ((v2 == 0x0)) goto L_16;
    v3 = func_0023B720(0x30);
    v4 = func_00287378(v3, s0);
    *((int *)(char *)((s0 + 0xF0))) = v4;
L_16:
    return;
}
