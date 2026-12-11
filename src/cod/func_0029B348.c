extern int D_0042C138;
extern int D_00302280;
extern int D_0042C148;

extern void func_0029B3D8();
extern void func_001016B8();

int *func_0029B348(void) {
    int *p = &D_0042C138;
    if (!*p) {
        func_0029B3D8();
        func_001016B8(p, &D_00302280, &D_0042C148);
    }
    return p;
}
