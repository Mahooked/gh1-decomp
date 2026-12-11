extern int D_0042C548;
extern int D_00306788;
extern int D_0042C558;

extern void func_0029DB78();
extern void func_001016B8();

int *func_0029DB28(void) {
    int *p = &D_0042C548;
    if (!*p) {
        func_0029DB78();
        func_001016B8(p, &D_00306788, &D_0042C558);
    }
    return p;
}
