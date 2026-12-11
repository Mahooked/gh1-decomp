extern int D_0042C2F8;
extern int D_003040E8;
extern int D_0042C318;

extern void func_0029C1E0();
extern void func_001016B8();

int *func_0029C140(void) {
    int *p = &D_0042C2F8;
    if (!*p) {
        func_0029C1E0();
        func_001016B8(p, &D_003040E8, &D_0042C318);
    }
    return p;
}
