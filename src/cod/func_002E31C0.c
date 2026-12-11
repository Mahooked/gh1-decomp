extern int D_42E438;
extern int D_0033DF70;
extern int D_00343F98;

extern void func_002E3260();
extern void func_001016B8();

int *func_002E31C0(void) {
    int *p = &D_42E438;
    if (!*p) {
        func_002E3260();
        func_001016B8(p, &D_0033DF70, &D_00343F98);
    }
    return p;
}
