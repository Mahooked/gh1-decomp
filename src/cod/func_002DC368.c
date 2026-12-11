extern int D_0042DFC0;
extern int D_00330280;
extern int D_00343A80;

extern void func_002985E0();
extern void func_00100B40();

int *func_002DC368(void) {
    int *p = &D_0042DFC0;
    if (!*p) {
        func_002985E0();
        func_00100B40(p, &D_00330280, &D_00343A80);
    }
    return p;
}
