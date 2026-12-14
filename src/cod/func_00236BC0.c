extern int func_00240128();
extern char D_00331F98[];

int func_00236BC0(int p0, int p1, int p2, int p3) {
    int v0;
    int s0;
    s0 = p0;
    if ((p1 == 0x0)) goto L_F;
    v0 = ((int (*)())(*((int *)(char *)((*((int *)(char *)((p1 + 0x4))) + 0x1C)))))((p1 + *((short *)(char *)((*((int *)(char *)((p1 + 0x4))) + 0x18)))));
    func_00240128(s0, v0);
    goto L_14;
L_F:
    func_00240128(s0, ((int)&D_00331F98));
L_14:
    return s0;
}
