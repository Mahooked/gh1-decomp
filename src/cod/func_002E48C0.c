extern int D_42E660;
extern int D_003424B0;
extern int D_00343FF8;

extern void func_002E4960();
extern void func_00100B40();

int *func_002E48C0(void) {
    int *p = &D_42E660;
    if (!*p) {
        func_002E4960();
        func_00100B40(p, &D_003424B0, &D_00343FF8);
    }
    return p;
}
