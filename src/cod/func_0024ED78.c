extern int func_0026AA58();
extern int func_0026A9E0();
extern char D_00423254[];
extern char D_00423268[];

void func_0024ED78(int p0, int p1, int p2, int p3) {
    float v3;
    int s0;
    int s1;
    s0 = p0;
    func_0026AA58(p0, p1, p2, p3);
    s1 = 0x002F0000;
    func_0026A9E0(s0);
    ((int (*)())(*((int *)(char *)((s1 + 0x2110)))))(*((int *)((int)&D_00423268)));
    v3 = ((int (*)())(*((int *)(char *)((s1 + 0x2110)))))(*((int *)((int)&D_00423254)));
    return;
}
