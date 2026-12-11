extern int D_42E4A0;
extern int D_0033E348;
extern int D_42E4D0;

extern void func_002E38E0();
extern void func_001016B8();

int *func_002E37F0(void) {
    int *p = &D_42E4A0;
    if (!*p) {
        func_002E38E0();
        func_001016B8(p, &D_0033E348, &D_42E4D0);
    }
    return p;
}
