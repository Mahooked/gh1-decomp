extern int D_0042CA38;
extern int D_0030D7C0;
extern int D_0042CA58;

extern void func_002A4930();
extern void func_001016B8();

int *func_002A4890(void) {
    int *p = &D_0042CA38;
    if (!*p) {
        func_002A4930();
        func_001016B8(p, &D_0030D7C0, &D_0042CA58);
    }
    return p;
}
