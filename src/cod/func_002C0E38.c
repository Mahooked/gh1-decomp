extern int D_0042D540;
extern int D_00322E48;
extern int D_00343A80;

extern void func_002985E0();
extern void func_00100B40();

int *func_002C0E38(void) {
    int *p = &D_0042D540;
    if (!*p) {
        func_002985E0();
        func_00100B40(p, &D_00322E48, &D_00343A80);
    }
    return p;
}
