extern int D_0042CE28;
extern int D_00313EE0;
extern int D_0042CE70;

extern void func_002ADCA0();
extern void func_001016B8();

int *func_002AD928(void) {
    int *p = &D_0042CE28;
    if (!*p) {
        func_002ADCA0();
        func_001016B8(p, &D_00313EE0, &D_0042CE70);
    }
    return p;
}
