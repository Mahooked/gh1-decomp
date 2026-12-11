extern int D_0042C318;
extern int D_003041F0;
extern int D_0042C248;

extern void func_002C5320();
extern void func_001016B8();

int *func_0029C1E0(void) {
    int *p = &D_0042C318;
    if (!*p) {
        func_002C5320();
        func_001016B8(p, &D_003041F0, &D_0042C248);
    }
    return p;
}
