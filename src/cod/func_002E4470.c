extern int D_42E640;
extern int D_003413C8;
extern int D_003413D8;

extern void func_002B07A0();
extern void func_00100B18();

int *func_002E4470(void) {
    int *p = &D_42E640;
    if (!*p) {
        func_002B07A0();
        func_00100B18(p, &D_003413C8, &D_003413D8, 1);
    }
    return p;
}
