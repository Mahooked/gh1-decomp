extern int D_0042D110;
extern int D_00317C48;
extern int D_00343A80;

extern void func_002985E0();
extern void func_00100B40();

int *func_002B1B48(void) {
    int *p = &D_0042D110;
    if (!*p) {
        func_002985E0();
        func_00100B40(p, &D_00317C48, &D_00343A80);
    }
    return p;
}
