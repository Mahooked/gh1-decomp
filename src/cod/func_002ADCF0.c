extern int D_0042CE80;
extern int D_00314000;
extern int D_00343A80;

extern void func_002985E0();
extern void func_00100B40();

int *func_002ADCF0(void) {
    int *p = &D_0042CE80;
    if (!*p) {
        func_002985E0();
        func_00100B40(p, &D_00314000, &D_00343A80);
    }
    return p;
}
