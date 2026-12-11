extern int D_0042DCA0;
extern int D_0032C6E0;
extern int D_00343E78;

extern void func_002D7F68();
extern void func_001016B8();

int *func_002D7D88(void) {
    int *p = &D_0042DCA0;
    if (!*p) {
        func_002D7F68();
        func_001016B8(p, &D_0032C6E0, &D_00343E78);
    }
    return p;
}
