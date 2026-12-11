extern int D_42E268;
extern int D_0033C800;
extern int D_42E278;

extern void func_002E1DF8();
extern void func_001016B8();

int *func_002E1DA8(void) {
    int *p = &D_42E268;
    if (!*p) {
        func_002E1DF8();
        func_001016B8(p, &D_0033C800, &D_42E278);
    }
    return p;
}
