extern int D_0042C988;
extern int D_0030C230;
extern int D_00343C18;

extern void func_002A3858();
extern void func_001016B8();

int *func_002A37B8(void) {
    int *p = &D_0042C988;
    if (!*p) {
        func_002A3858();
        func_001016B8(p, &D_0030C230, &D_00343C18);
    }
    return p;
}
