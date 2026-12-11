extern int D_0042CDD8;
extern int D_00312B70;
extern int D_00343CD8;

extern void func_002AC160();
extern void func_001016B8();

int *func_002AC0D0(void) {
    int *p = &D_0042CDD8;
    if (!*p) {
        func_002AC160();
        func_001016B8(p, &D_00312B70, &D_00343CD8);
    }
    return p;
}
