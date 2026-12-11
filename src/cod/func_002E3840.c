extern int D_42E4B0;
extern int D_0033E360;
extern int D_42E4E0;

extern void func_002E3958();
extern void func_001016B8();

int *func_002E3840(void) {
    int *p = &D_42E4B0;
    if (!*p) {
        func_002E3958();
        func_001016B8(p, &D_0033E360, &D_42E4E0);
    }
    return p;
}
