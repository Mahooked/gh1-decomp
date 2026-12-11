extern int D_0042DBB0;
extern int D_0032BAA0;
extern int D_00343E40;

extern void func_002D26B8();
extern void func_001016B8();

int *func_002D2668(void) {
    int *p = &D_0042DBB0;
    if (!*p) {
        func_002D26B8();
        func_001016B8(p, &D_0032BAA0, &D_00343E40);
    }
    return p;
}
