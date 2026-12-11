extern int D_42E5D0;
extern int D_0033F0C0;
extern int D_00343FD8;

extern void func_002E4260();
extern void func_001016B8();

int *func_002E4210(void) {
    int *p = &D_42E5D0;
    if (!*p) {
        func_002E4260();
        func_001016B8(p, &D_0033F0C0, &D_00343FD8);
    }
    return p;
}
