extern int D_0042BD78;
extern int D_002FDF58;
extern int D_0042BD68;

extern void func_00100F58();
extern void func_00100B40();

int *func_00100ED0(void) {
    int *p = &D_0042BD78;
    if (!*p) {
        func_00100F58();
        func_00100B40(p, &D_002FDF58, &D_0042BD68);
    }
    return p;
}
