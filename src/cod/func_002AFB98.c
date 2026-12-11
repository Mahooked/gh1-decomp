extern int D_0042D010;
extern int D_00315AB8;
extern int D_00343D18;

extern void func_002AFBE8();
extern void func_001016B8();

int *func_002AFB98(void) {
    int *p = &D_0042D010;
    if (!*p) {
        func_002AFBE8();
        func_001016B8(p, &D_00315AB8, &D_00343D18);
    }
    return p;
}
