extern int D_0042CBD8;
extern int D_00310988;
extern int D_0042CC48;

extern void func_002A8B48();
extern void func_001016B8();

int *func_002A8888(void) {
    int *p = &D_0042CBD8;
    if (!*p) {
        func_002A8B48();
        func_001016B8(p, &D_00310988, &D_0042CC48);
    }
    return p;
}
