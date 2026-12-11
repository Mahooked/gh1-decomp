extern int D_42E580;
extern int D_0033E968;
extern int D_00343FC0;

extern void func_002E3EA0();
extern void func_00100B40();

int *func_002E3E50(void) {
    int *p = &D_42E580;
    if (!*p) {
        func_002E3EA0();
        func_00100B40(p, &D_0033E968, &D_00343FC0);
    }
    return p;
}
