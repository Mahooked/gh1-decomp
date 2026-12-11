extern int D_0042C888;
extern int D_0030A238;
extern int D_0042C898;

extern void func_002A2660();
extern void func_001016B8();

int *func_002A2610(void) {
    int *p = &D_0042C888;
    if (!*p) {
        func_002A2660();
        func_001016B8(p, &D_0030A238, &D_0042C898);
    }
    return p;
}
