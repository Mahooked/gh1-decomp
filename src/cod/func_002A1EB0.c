extern int D_0042C818;
extern int D_00309B10;
extern int D_0042C848;

extern void func_002A1FF8();
extern void func_001016B8();

int *func_002A1EB0(void) {
    int *p = &D_0042C818;
    if (!*p) {
        func_002A1FF8();
        func_001016B8(p, &D_00309B10, &D_0042C848);
    }
    return p;
}
