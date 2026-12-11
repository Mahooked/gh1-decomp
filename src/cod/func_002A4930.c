extern int D_0042CA58;
extern int D_0030D8C0;
extern int D_0042C9F8;

extern void func_002A3F40();
extern void func_001016B8();

int *func_002A4930(void) {
    int *p = &D_0042CA58;
    if (!*p) {
        func_002A3F40();
        func_001016B8(p, &D_0030D8C0, &D_0042C9F8);
    }
    return p;
}
