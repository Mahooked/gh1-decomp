extern int D_42E178;
extern int D_00335680;
extern int D_00343BA0;

extern void func_0029DAB8();
extern void func_00100B40();

int *func_002E0DB0(void) {
    int *p = &D_42E178;
    if (!*p) {
        func_0029DAB8();
        func_00100B40(p, &D_00335680, &D_00343BA0);
    }
    return p;
}
