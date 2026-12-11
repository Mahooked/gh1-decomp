extern int D_42E168;
extern int D_00335670;
extern int D_00343BA0;

extern void func_0029DAB8();
extern void func_00100B40();

int *func_002E0C20(void) {
    int *p = &D_42E168;
    if (!*p) {
        func_0029DAB8();
        func_00100B40(p, &D_00335670, &D_00343BA0);
    }
    return p;
}
