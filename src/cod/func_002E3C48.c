extern int D_42E530;
extern int D_0033E6D0;
extern int D_42E540;

extern void func_002E3C98();
extern void func_001016B8();

int *func_002E3C48(void) {
    int *p = &D_42E530;
    if (!*p) {
        func_002E3C98();
        func_001016B8(p, &D_0033E6D0, &D_42E540);
    }
    return p;
}
