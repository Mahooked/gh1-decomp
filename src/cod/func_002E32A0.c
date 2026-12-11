extern int D_42E448;
extern int D_0033E1A8;
extern int D_00343FA0;

extern void func_002E3340();
extern void func_001016B8();

int *func_002E32A0(void) {
    int *p = &D_42E448;
    if (!*p) {
        func_002E3340();
        func_001016B8(p, &D_0033E1A8, &D_00343FA0);
    }
    return p;
}
