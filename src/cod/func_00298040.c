extern int D_0042BE38;
extern int D_002FE438;
extern int D_0042BE68;

extern void func_002980E0();
extern void func_001016B8();

int *func_00298040(void) {
    int *p = &D_0042BE38;
    if (!*p) {
        func_002980E0();
        func_001016B8(p, &D_002FE438, &D_0042BE68);
    }
    return p;
}
