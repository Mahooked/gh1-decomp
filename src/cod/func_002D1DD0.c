extern int D_0042DB30;
extern int D_0032B470;
extern int D_0042DB60;

extern void func_002D1EC0();
extern void func_001016B8();

int *func_002D1DD0(void) {
    int *p = &D_0042DB30;
    if (!*p) {
        func_002D1EC0();
        func_001016B8(p, &D_0032B470, &D_0042DB60);
    }
    return p;
}
