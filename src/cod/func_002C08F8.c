extern int D_0042D4E0;
extern int D_00322CA0;
extern int D_0042D570;

extern void func_002C0CF8();
extern void func_001016B8();

int *func_002C08F8(void) {
    int *p = &D_0042D4E0;
    if (!*p) {
        func_002C0CF8();
        func_001016B8(p, &D_00322CA0, &D_0042D570);
    }
    return p;
}
