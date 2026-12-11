extern int D_0042D910;
extern int D_003292C8;
extern int D_0042D930;

extern void func_002CF068();
extern void func_001016B8();

int *func_002CEFC8(void) {
    int *p = &D_0042D910;
    if (!*p) {
        func_002CF068();
        func_001016B8(p, &D_003292C8, &D_0042D930);
    }
    return p;
}
