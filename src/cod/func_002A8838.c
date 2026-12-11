extern int D_0042CBC8;
extern int D_00310960;
extern int D_00343C78;

extern void func_002A8B08();
extern void func_001016B8();

int *func_002A8838(void) {
    int *p = &D_0042CBC8;
    if (!*p) {
        func_002A8B08();
        func_001016B8(p, &D_00310960, &D_00343C78);
    }
    return p;
}
