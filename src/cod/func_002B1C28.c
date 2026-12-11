extern int D_0042D130;
extern int D_00317CB8;
extern int D_00343BB0;

extern void func_0029EF20();
extern void func_00100B40();

int *func_002B1C28(void) {
    int *p = &D_0042D130;
    if (!*p) {
        func_0029EF20();
        func_00100B40(p, &D_00317CB8, &D_00343BB0);
    }
    return p;
}
