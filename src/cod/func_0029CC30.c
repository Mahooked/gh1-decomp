extern int D_0042C3D8;
extern int D_00305330;
extern int D_0042C3F8;

extern void func_0029CD10();
extern void func_001016B8();

int *func_0029CC30(void) {
    int *p = &D_0042C3D8;
    if (!*p) {
        func_0029CD10();
        func_001016B8(p, &D_00305330, &D_0042C3F8);
    }
    return p;
}
