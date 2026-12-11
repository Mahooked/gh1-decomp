extern int D_0042C148;
extern int D_00302330;
extern int D_00343B40;

extern void func_0029B428();
extern void func_001016B8();

int *func_0029B3D8(void) {
    int *p = &D_0042C148;
    if (!*p) {
        func_0029B428();
        func_001016B8(p, &D_00302330, &D_00343B40);
    }
    return p;
}
