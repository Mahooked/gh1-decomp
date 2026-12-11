extern int D_42E490;
extern int D_0033E330;
extern int D_42E4C0;

extern void func_002E3890();
extern void func_001016B8();

int *func_002E37A0(void) {
    int *p = &D_42E490;
    if (!*p) {
        func_002E3890();
        func_001016B8(p, &D_0033E330, &D_42E4C0);
    }
    return p;
}
