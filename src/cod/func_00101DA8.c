extern int D_0042BDE8;
extern int D_002FE120;
extern int D_00343A98;

extern void func_00101138();
extern void func_00100B40();

int *func_00101DA8(void) {
    int *p = &D_0042BDE8;
    if (!*p) {
        func_00101138();
        func_00100B40(p, &D_002FE120, &D_00343A98);
    }
    return p;
}
