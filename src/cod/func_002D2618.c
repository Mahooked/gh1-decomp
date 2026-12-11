extern int D_0042DBA0;
extern int D_0032BA60;
extern int D_0042DBB0;

extern void func_002D2668();
extern void func_001016B8();

int *func_002D2618(void) {
    int *p = &D_0042DBA0;
    if (!*p) {
        func_002D2668();
        func_001016B8(p, &D_0032BA60, &D_0042DBB0);
    }
    return p;
}
