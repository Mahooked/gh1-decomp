extern int D_0042D3F0;
extern int D_003215E8;
extern int D_00343D78;

extern void func_002BA018();
extern void func_001016B8();

int *func_002B9FC8(void) {
    int *p = &D_0042D3F0;
    if (!*p) {
        func_002BA018();
        func_001016B8(p, &D_003215E8, &D_00343D78);
    }
    return p;
}
