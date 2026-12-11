extern int D_0042C688;
extern int D_003080B8;
extern int D_0042C6B8;

extern void func_002A0348();
extern void func_001016B8();

int *func_002A0258(void) {
    int *p = &D_0042C688;
    if (!*p) {
        func_002A0348();
        func_001016B8(p, &D_003080B8, &D_0042C6B8);
    }
    return p;
}
