extern int D_0042CF30;
extern int D_00314CA8;
extern int D_0042CF50;

extern void func_002AE628();
extern void func_001016B8();

int *func_002AE588(void) {
    int *p = &D_0042CF30;
    if (!*p) {
        func_002AE628();
        func_001016B8(p, &D_00314CA8, &D_0042CF50);
    }
    return p;
}
