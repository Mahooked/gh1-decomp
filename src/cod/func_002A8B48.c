extern int D_0042CC48;
extern int D_00310BA0;
extern int D_00343C88;

extern void func_002A8C78();
extern void func_001016B8();

int *func_002A8B48(void) {
    int *p = &D_0042CC48;
    if (!*p) {
        func_002A8C78();
        func_001016B8(p, &D_00310BA0, &D_00343C88);
    }
    return p;
}
