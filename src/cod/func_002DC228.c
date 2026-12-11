extern int D_0042DF50;
extern int D_003301B0;
extern int D_0042DF70;

extern void func_002DC318();
extern void func_001016B8();

int *func_002DC228(void) {
    int *p = &D_0042DF50;
    if (!*p) {
        func_002DC318();
        func_001016B8(p, &D_003301B0, &D_0042DF70);
    }
    return p;
}
