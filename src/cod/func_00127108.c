extern int func_00240128();
extern char D_00304360[];

void func_00127108(int p0, int p1, int p2, int p3) {
    int v0;
    int v1;
    float v2;
    int s0;
    int s1;
    s1 = p0;
    v0 = func_00240128(p1, ((int)&D_00304360), p2, p3);
    s0 = v0;
    v1 = ((int (*)())(*((int *)(char *)((*((int *)(char *)((s1 + 0x4))) + 0x1C)))))((s1 + *((short *)(char *)((*((int *)(char *)((s1 + 0x4))) + 0x18)))));
    v2 = func_00240128(s0, v1);
    return;
}
