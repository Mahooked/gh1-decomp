extern int D_0042CD28;
extern int D_00311C10;
extern int D_00343A80;

extern void func_002985E0();
extern void func_00100B40();

int *func_002AA948(void) {
    int *p = &D_0042CD28;
    if (!*p) {
        func_002985E0();
        func_00100B40(p, &D_00311C10, &D_00343A80);
    }
    return p;
}
