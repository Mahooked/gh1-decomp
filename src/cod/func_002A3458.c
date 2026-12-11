extern int D_0042C928;
extern int D_0030B100;
extern int D_0042C938;

extern void func_002A34A8();
extern void func_001016B8();

int *func_002A3458(void) {
    int *p = &D_0042C928;
    if (!*p) {
        func_002A34A8();
        func_001016B8(p, &D_0030B100, &D_0042C938);
    }
    return p;
}
