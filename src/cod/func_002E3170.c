extern int D_42E428;
extern int D_0033DF60;
extern int D_00343F90;

extern void func_002E3220();
extern void func_001016B8();

int *func_002E3170(void) {
    int *p = &D_42E428;
    if (!*p) {
        func_002E3220();
        func_001016B8(p, &D_0033DF60, &D_00343F90);
    }
    return p;
}
