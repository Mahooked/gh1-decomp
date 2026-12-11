extern int D_0042D880;
extern int D_00328820;
extern int D_00343BB0;

extern void func_0029EF20();
extern void func_00100B40();

int *func_002CDEA8(void) {
    int *p = &D_0042D880;
    if (!*p) {
        func_0029EF20();
        func_00100B40(p, &D_00328820, &D_00343BB0);
    }
    return p;
}
