extern int D_0042CAC8;
extern int D_0030EDA0;
extern int D_0042CAD8;

extern void func_002A6378();
extern void func_001016B8();

int *func_002A6328(void) {
    int *p = &D_0042CAC8;
    if (!*p) {
        func_002A6378();
        func_001016B8(p, &D_0030EDA0, &D_0042CAD8);
    }
    return p;
}
