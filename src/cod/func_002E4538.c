extern int D_42E650;
extern int D_00341E50;
extern int D_00343FE8;

extern void func_002E4588();
extern void func_001016B8();

int *func_002E4538(void) {
    int *p = &D_42E650;
    if (!*p) {
        func_002E4588();
        func_001016B8(p, &D_00341E50, &D_00343FE8);
    }
    return p;
}
