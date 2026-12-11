extern int D_0042D4C0;
extern int D_00322C38;
extern int D_0042D550;

extern void func_002C0E88();
extern void func_001016B8();

int *func_002C0C08(void) {
    int *p = &D_0042D4C0;
    if (!*p) {
        func_002C0E88();
        func_001016B8(p, &D_00322C38, &D_0042D550);
    }
    return p;
}
