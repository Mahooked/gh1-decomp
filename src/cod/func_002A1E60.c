extern int D_0042C808;
extern int D_00309AF8;
extern int D_0042C838;

extern void func_002A1F50();
extern void func_001016B8();

int *func_002A1E60(void) {
    int *p = &D_0042C808;
    if (!*p) {
        func_002A1F50();
        func_001016B8(p, &D_00309AF8, &D_0042C838);
    }
    return p;
}
