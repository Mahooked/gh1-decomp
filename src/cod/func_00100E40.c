extern int D_0042BD58;
extern int D_002FDF40;
extern int D_0042BD68;

extern void func_00100F58();
extern void func_00100B40();

int *func_00100E40(void) {
    int *p = &D_0042BD58;
    if (!*p) {
        func_00100F58();
        func_00100B40(p, &D_002FDF40, &D_0042BD68);
    }
    return p;
}
