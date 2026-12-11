extern int D_0042DE10;
extern int D_0032D8C8;
extern int D_00343ED0;

extern void func_002D9B28();
extern void func_00100B40();

int *func_002D9DD8(void) {
    int *p = &D_0042DE10;
    if (!*p) {
        func_002D9B28();
        func_00100B40(p, &D_0032D8C8, &D_00343ED0);
    }
    return p;
}
