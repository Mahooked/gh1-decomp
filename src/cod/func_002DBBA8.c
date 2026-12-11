extern int D_0042DF60;
extern int D_0032FC20;
extern int D_00343EF0;

extern void func_002DBBF8();
extern void func_001016B8();

int *func_002DBBA8(void) {
    int *p = &D_0042DF60;
    if (!*p) {
        func_002DBBF8();
        func_001016B8(p, &D_0032FC20, &D_00343EF0);
    }
    return p;
}
