extern int D_0042C068;
extern int D_00300808;
extern int D_00343B08;

extern void func_00299AA0();
extern void func_001016B8();

int *func_002998D8(void) {
    int *p = &D_0042C068;
    if (!*p) {
        func_00299AA0();
        func_001016B8(p, &D_00300808, &D_00343B08);
    }
    return p;
}
