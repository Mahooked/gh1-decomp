extern int D_42E398;
extern int D_0033D0A0;
extern int D_00343F70;

extern void func_002E2788();
extern void func_001016B8();

int *func_002E2738(void) {
    int *p = &D_42E398;
    if (!*p) {
        func_002E2788();
        func_001016B8(p, &D_0033D0A0, &D_00343F70);
    }
    return p;
}
