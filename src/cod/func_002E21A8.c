extern int D_42E308;
extern int D_0033CBE8;
extern int D_00343F38;

extern void func_002E23A8();
extern void func_001016B8();

int *func_002E21A8(void) {
    int *p = &D_42E308;
    if (!*p) {
        func_002E23A8();
        func_001016B8(p, &D_0033CBE8, &D_00343F38);
    }
    return p;
}
