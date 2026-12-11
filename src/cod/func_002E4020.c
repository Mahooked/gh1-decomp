extern int D_42E5A0;
extern int D_0033EDC0;
extern int D_00343FD0;

extern void func_002E4070();
extern void func_001016B8();

int *func_002E4020(void) {
    int *p = &D_42E5A0;
    if (!*p) {
        func_002E4070();
        func_001016B8(p, &D_0033EDC0, &D_00343FD0);
    }
    return p;
}
