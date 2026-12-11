extern int D_0042D090;
extern int D_00317AA8;
extern int D_0042D110;

extern void func_002B1B48();
extern void func_001016B8();

int *func_002B1468(void) {
    int *p = &D_0042D090;
    if (!*p) {
        func_002B1B48();
        func_001016B8(p, &D_00317AA8, &D_0042D110);
    }
    return p;
}
