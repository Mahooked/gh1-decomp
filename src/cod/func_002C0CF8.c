extern int D_0042D570;
extern int D_00322ED0;
extern int D_00343A80;

extern void func_002985E0();
extern void func_00100B40();

int *func_002C0CF8(void) {
    int *p = &D_0042D570;
    if (!*p) {
        func_002985E0();
        func_00100B40(p, &D_00322ED0, &D_00343A80);
    }
    return p;
}
