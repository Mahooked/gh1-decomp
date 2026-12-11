extern int D_0042C328;
extern int D_00304208;
extern int D_00343B60;

extern void func_0029C280();
extern void func_001016B8();

int *func_0029C230(void) {
    int *p = &D_0042C328;
    if (!*p) {
        func_0029C280();
        func_001016B8(p, &D_00304208, &D_00343B60);
    }
    return p;
}
