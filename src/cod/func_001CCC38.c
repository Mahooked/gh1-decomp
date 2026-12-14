extern int func_00240128();
extern int func_00240160();
extern int func_002C2750();
extern char D_003239B0[];
extern char D_003239C0[];
extern char D_003239C8[];
extern char D_003239D0[];
extern char D_003239D8[];

void func_001CCC38(int p0, int p1, int p2, int p3) {
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v8;
    int v9;
    int s0;
    int s1;
    int s2;
    s2 = p1;
    s1 = p0;
    func_00240128(s2, ((int)&D_003239B0), p2, p3);
    v1 = func_00240128(s2, ((int)&D_003239C0));
    s0 = v1;
    v2 = ((int (*)())(*((int *)(char *)((*((int *)(char *)((s1 + 0x4))) + 0x1C)))))((s1 + *((short *)(char *)((*((int *)(char *)((s1 + 0x4))) + 0x18)))));
    v3 = func_00240128(s0, v2);
    v4 = func_00240128(v3, ((int)&D_003239C8));
    s0 = v4;
    v5 = ((int (*)())(*((int *)(char *)((*((int *)(char *)((s1 + 0x4))) + 0x3C)))))((s1 + *((short *)(char *)((*((int *)(char *)((s1 + 0x4))) + 0x38)))));
    v6 = func_00240160(s0, v5);
    s0 = ((int)&D_003239D0);
    func_00240128(v6, s0);
    if ((*((int *)(char *)((s2 + 0x0))) <= 0x0)) goto L_36;
    v8 = func_00240128(s2, ((int)&D_003239D8));
    v9 = func_002C2750(v8, (s1 + 0x8));
    func_00240128(v9, s0);
L_36:
    return;
}
