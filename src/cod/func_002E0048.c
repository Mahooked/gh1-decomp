extern int D_42E100;
extern int D_00334940;
extern int D_00343F10;

extern void func_002E00E0();
extern void func_00100B40();

int *func_002E0048(void) {
    int *p = &D_42E100;
    if (!*p) {
        func_002E00E0();
        func_00100B40(p, &D_00334940, &D_00343F10);
    }
    return p;
}
