extern int D_42E3E8;
extern int D_0033DA20;
extern int D_00343F80;

extern void func_002E2CD0();
extern void func_001016B8();

int *func_002E2C80(void) {
    int *p = &D_42E3E8;
    if (!*p) {
        func_002E2CD0();
        func_001016B8(p, &D_0033DA20, &D_00343F80);
    }
    return p;
}
