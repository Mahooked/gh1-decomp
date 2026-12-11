extern int D_0042BD68;
extern int D_002FDF70;
extern int D_00343A98;

extern void func_00101138();
extern void func_00100B40();

int *func_00100F58(void) {
    int *p = &D_0042BD68;
    if (!*p) {
        func_00101138();
        func_00100B40(p, &D_002FDF70, &D_00343A98);
    }
    return p;
}
