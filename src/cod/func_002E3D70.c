extern int D_42E560;
extern int D_0033E850;
extern int D_00343FB8;

extern void func_002E3E10();
extern void func_001016B8();

int *func_002E3D70(void) {
    int *p = &D_42E560;
    if (!*p) {
        func_002E3E10();
        func_001016B8(p, &D_0033E850, &D_00343FB8);
    }
    return p;
}
