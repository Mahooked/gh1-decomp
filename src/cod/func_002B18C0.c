extern int D_0042D0D0;
extern int D_00317B10;
extern int D_00343D28;

extern void func_002B1AD8();
extern void func_00100B40();

int *func_002B18C0(void) {
    int *p = &D_0042D0D0;
    if (!*p) {
        func_002B1AD8();
        func_00100B40(p, &D_00317B10, &D_00343D28);
    }
    return p;
}
