extern int D_42E0E0;
extern int D_00333910;
extern int D_00343F08;

extern void func_002DE108();
extern void func_001016B8();

int *func_002DE0B8(void) {
    int *p = &D_42E0E0;
    if (!*p) {
        func_002DE108();
        func_001016B8(p, &D_00333910, &D_00343F08);
    }
    return p;
}
