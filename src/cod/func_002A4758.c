extern int D_0042CA08;
extern int D_0030D3D8;
extern int D_00343C30;

extern void func_002A47A8();
extern void func_001016B8();

int *func_002A4758(void) {
    int *p = &D_0042CA08;
    if (!*p) {
        func_002A47A8();
        func_001016B8(p, &D_0030D3D8, &D_00343C30);
    }
    return p;
}
