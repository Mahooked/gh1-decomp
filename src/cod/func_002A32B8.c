extern int D_0042C8F8;
extern int D_0030AE78;
extern int D_00343C10;

extern void func_002A3358();
extern void func_001016B8();

int *func_002A32B8(void) {
    int *p = &D_0042C8F8;
    if (!*p) {
        func_002A3358();
        func_001016B8(p, &D_0030AE78, &D_00343C10);
    }
    return p;
}
