extern int D_42E470;
extern int D_0033E208;
extern int D_00343FA8;

extern void func_002E33D0();
extern void func_001016B8();

int *func_002E3380(void) {
    int *p = &D_42E470;
    if (!*p) {
        func_002E33D0();
        func_001016B8(p, &D_0033E208, &D_00343FA8);
    }
    return p;
}
