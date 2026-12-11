extern int D_0042CE70;
extern int D_00313FD0;
extern int D_00343A80;

extern void func_002985E0();
extern void func_00100B40();

int *func_002ADCA0(void) {
    int *p = &D_0042CE70;
    if (!*p) {
        func_002985E0();
        func_00100B40(p, &D_00313FD0, &D_00343A80);
    }
    return p;
}
