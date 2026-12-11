extern int D_0042CA48;
extern int D_0030D8B0;
extern int D_00343C38;

extern void func_002A4980();
extern void func_001016B8();

int *func_002A48E0(void) {
    int *p = &D_0042CA48;
    if (!*p) {
        func_002A4980();
        func_001016B8(p, &D_0030D8B0, &D_00343C38);
    }
    return p;
}
