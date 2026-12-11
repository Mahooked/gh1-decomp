extern int D_0042C898;
extern int D_0030A320;
extern int D_00343C00;

extern void func_002A26B0();
extern void func_001016B8();

int *func_002A2660(void) {
    int *p = &D_0042C898;
    if (!*p) {
        func_002A26B0();
        func_001016B8(p, &D_0030A320, &D_00343C00);
    }
    return p;
}
