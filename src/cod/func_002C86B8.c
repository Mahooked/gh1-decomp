extern int D_0042D740;
extern int D_00326A68;
extern int D_0042D750;

extern void func_002C8708();
extern void func_001016B8();

int *func_002C86B8(void) {
    int *p = &D_0042D740;
    if (!*p) {
        func_002C8708();
        func_001016B8(p, &D_00326A68, &D_0042D750);
    }
    return p;
}
