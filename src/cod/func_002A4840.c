extern int D_0042CA28;
extern int D_0030D7B0;
extern int D_0042CA48;

extern void func_002A48E0();
extern void func_001016B8();

int *func_002A4840(void) {
    int *p = &D_0042CA28;
    if (!*p) {
        func_002A48E0();
        func_001016B8(p, &D_0030D7B0, &D_0042CA48);
    }
    return p;
}
