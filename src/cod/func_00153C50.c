extern int func_002063F8();
extern int func_0010D998();
extern char D_002EDB74[];

int func_00153C50(int p0, int p1, int p2, int p3) {
    int v0;
    int v1;
    int s0;
    s0 = 0x0;
    v0 = func_002063F8(p0, p1, p2, p3);
    if ((v0 == 0x0)) goto L_A;
    v1 = func_0010D998(*((int *)((int)&D_002EDB74)));
    s0 = ((unsigned int)0x0 < (unsigned int)v1);
L_A:
    return s0;
}
