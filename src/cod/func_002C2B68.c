extern int D_0042D600;
extern int D_00323CD8;
extern int D_0042D610;

extern void func_002C2C28();
extern void func_001016B8();

int *func_002C2B68(void) {
    int *p = &D_0042D600;
    if (!*p) {
        func_002C2C28();
        func_001016B8(p, &D_00323CD8, &D_0042D610);
    }
    return p;
}
