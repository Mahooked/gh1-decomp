extern int D_0042C5A8;
extern int D_00306C10;
extern int D_0042C5C8;

extern void func_002C46A8();
extern void func_001016B8();

int *func_0029DDC8(void) {
    int *p = &D_0042C5A8;
    if (!*p) {
        func_002C46A8();
        func_001016B8(p, &D_00306C10, &D_0042C5C8);
    }
    return p;
}
