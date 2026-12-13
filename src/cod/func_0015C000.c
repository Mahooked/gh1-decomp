extern int func_0015B7D0();
extern char D_002EDB88[];

void func_0015C000(int p0, int p1, int p2, int p3) {
    *((int *)(char *)((p0 + 0x88))) = p1;
    if ((*((int *)(char *)((p0 + 0x8C))) == *((int *)(char *)((p0 + 0x90))))) goto L_E;
    if ((*((int *)(char *)((*((int *)((int)&D_002EDB88)) + 0x8C))) == 0x0)) goto L_F;
    func_0015B7D0(p0, p1, p0, p3);
L_E:
L_F:
    return;
}
