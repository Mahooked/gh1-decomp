extern int D_0042CAB8;
extern int D_0030E4B8;
extern int D_00343C50;

extern void func_002A5728();
extern void func_001016B8();

int *func_002A56D8(void) {
    int *p = &D_0042CAB8;
    if (!*p) {
        func_002A5728();
        func_001016B8(p, &D_0030E4B8, &D_00343C50);
    }
    return p;
}
