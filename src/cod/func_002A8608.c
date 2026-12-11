extern int D_0042CB78;
extern int D_003108B0;
extern int D_003108B8;

extern void func_002A0628();
extern void func_002DDE98();
extern void func_00100B18();

int *func_002A8608(void) {
    int *p = &D_0042CB78;
    if (!*p) {
        func_002A0628();
        func_002DDE98();
        func_00100B18(p, &D_003108B0, &D_003108B8, 2);
    }
    return p;
}
