extern int D_0042D4D0;
extern int D_00322C58;
extern int D_0042D560;

extern void func_002C0CA8();
extern void func_001016B8();

int *func_002C08A8(void) {
    int *p = &D_0042D4D0;
    if (!*p) {
        func_002C0CA8();
        func_001016B8(p, &D_00322C58, &D_0042D560);
    }
    return p;
}
