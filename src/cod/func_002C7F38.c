extern int D_0042D6D0;
extern int D_00326248;
extern int D_0042D720;

extern void func_002C8078();
extern void func_001016B8();

int *func_002C7F38(void) {
    int *p = &D_0042D6D0;
    if (!*p) {
        func_002C8078();
        func_001016B8(p, &D_00326248, &D_0042D720);
    }
    return p;
}
