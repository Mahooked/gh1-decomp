extern int func_0010D2F0();
extern int func_00169490();
extern int func_002063F8();
extern int func_0010D0D0();
extern int func_0010D998();
extern char D_002EDB74[];
extern char D_00363748[];

int func_0010D258(int p0, int p1, int p2, int p3) {
    int v0;
    int v1;
    int v2;
    int v4;
    int s0;
    int s1;
    s0 = p0;
    s1 = 0x0;
    v0 = func_0010D2F0(p0, p1, p2, p3);
    if ((v0 == 0x0)) goto L_11;
    v1 = func_00169490(((int)&D_00363748));
    if ((v1 == 0x0)) goto L_11;
    v2 = func_002063F8(s0);
    s1 = ((unsigned int)0x0 < (unsigned int)v2);
L_11:
    if ((s1 == 0x0)) goto L_20;
    if ((*((int *)(char *)((s0 + 0x88))) == 0x0)) goto L_20;
    if ((*((int *)(char *)((s0 + 0x8C))) != 0x0)) goto L_1C;
    func_0010D0D0(s0);
L_1C:
    v4 = func_0010D998(*((int *)((int)&D_002EDB74)));
    s1 = v4;
L_20:
    return s1;
}
