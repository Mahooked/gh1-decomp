extern int func_00241328();
extern int func_0022D940();
extern int func_0022D770();
extern int func_00235C20();
extern char D_00307A70[];
extern char D_00307A98[];

int func_0013B9E0(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFB0;
    int loc_FFFFFFC0;
    int v1;
    int v2;
    int v3;
    func_00241328(&loc_FFFFFFB0, ((int)&D_00307A70));
    v1 = func_0022D940(*((int *)(char *)((p0 + 0x0))), loc_FFFFFFB0, ((int)&D_00307A98));
    v2 = func_0022D770(v1, p1, 0x1);
    v3 = func_00235C20((*((int *)(char *)((v2 + 0x0))) + (p2 << 0x3)), v2);
    return v3;
}
