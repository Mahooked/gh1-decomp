extern int D_0042CAD8;
extern int D_0030EDF8;
extern int D_00343C58;

extern void func_002A63C8();
extern void func_001016B8();

int *func_002A6378(void) {
    int *p = &D_0042CAD8;
    if (!*p) {
        func_002A63C8();
        func_001016B8(p, &D_0030EDF8, &D_00343C58);
    }
    return p;
}
