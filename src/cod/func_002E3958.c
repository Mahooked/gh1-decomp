extern int D_42E4E0;
extern int D_0033E3C0;
extern int D_42E298;

extern void func_002E1F30();
extern void func_001016B8();

int *func_002E3958(void) {
    int *p = &D_42E4E0;
    if (!*p) {
        func_002E1F30();
        func_001016B8(p, &D_0033E3C0, &D_42E298);
    }
    return p;
}
