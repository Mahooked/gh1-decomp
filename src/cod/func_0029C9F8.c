extern int D_0042C3A8;
extern int D_00305288;
extern int D_00343B78;

extern void func_0029CCD0();
extern void func_00100B40();

int *func_0029C9F8(void) {
    int *p = &D_0042C3A8;
    if (!*p) {
        func_0029CCD0();
        func_00100B40(p, &D_00305288, &D_00343B78);
    }
    return p;
}
