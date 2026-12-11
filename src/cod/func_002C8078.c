extern int D_0042D720;
extern int D_003264A0;
extern int D_00343A80;

extern void func_002985E0();
extern void func_00100B40();

int *func_002C8078(void) {
    int *p = &D_0042D720;
    if (!*p) {
        func_002985E0();
        func_00100B40(p, &D_003264A0, &D_00343A80);
    }
    return p;
}
