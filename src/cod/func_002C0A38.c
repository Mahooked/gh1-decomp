extern int D_0042D520;
extern int D_00322D50;
extern int D_0042D5A0;

extern void func_002C0DE8();
extern void func_001016B8();

int *func_002C0A38(void) {
    int *p = &D_0042D520;
    if (!*p) {
        func_002C0DE8();
        func_001016B8(p, &D_00322D50, &D_0042D5A0);
    }
    return p;
}
