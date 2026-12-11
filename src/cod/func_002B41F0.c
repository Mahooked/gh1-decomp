extern int D_0042D220;
extern int D_00319568;
extern int D_00319570;

extern void func_002C06F0();
extern void func_00100B18();

int *func_002B41F0(void) {
    int *p = &D_0042D220;
    if (!*p) {
        func_002C06F0();
        func_00100B18(p, &D_00319568, &D_00319570, 1);
    }
    return p;
}
