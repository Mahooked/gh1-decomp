extern int D_0042D0A0;
extern int D_00317AD0;
extern int D_00343CE0;

extern void func_002AC320();
extern void func_00100B40();

int *func_002B14B8(void) {
    int *p = &D_0042D0A0;
    if (!*p) {
        func_002AC320();
        func_00100B40(p, &D_00317AD0, &D_00343CE0);
    }
    return p;
}
