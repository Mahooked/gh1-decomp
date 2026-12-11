extern int D_0042C408;
extern int D_00305480;
extern int D_00343B70;

extern void func_0029CDD8();
extern void func_001016B8();

int *func_0029CD88(void) {
    int *p = &D_0042C408;
    if (!*p) {
        func_0029CDD8();
        func_001016B8(p, &D_00305480, &D_00343B70);
    }
    return p;
}
