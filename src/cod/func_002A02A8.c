extern int D_0042C698;
extern int D_003080E8;
extern int D_00343BC8;

extern void func_002A0398();
extern void func_001016B8();

int *func_002A02A8(void) {
    int *p = &D_0042C698;
    if (!*p) {
        func_002A0398();
        func_001016B8(p, &D_003080E8, &D_00343BC8);
    }
    return p;
}
