extern int D_42E2F8;
extern int D_0033CBD0;
extern int D_00343F30;

extern void func_002E2368();
extern void func_001016B8();

int *func_002E2158(void) {
    int *p = &D_42E2F8;
    if (!*p) {
        func_002E2368();
        func_001016B8(p, &D_0033CBD0, &D_00343F30);
    }
    return p;
}
