extern int D_0042DD70;
extern int D_0032D2D0;
extern int D_0042DDD0;

extern void func_002D9918();
extern void func_001016B8();

int *func_002D9738(void) {
    int *p = &D_0042DD70;
    if (!*p) {
        func_002D9918();
        func_001016B8(p, &D_0032D2D0, &D_0042DDD0);
    }
    return p;
}
