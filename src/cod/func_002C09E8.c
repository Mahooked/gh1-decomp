extern int D_0042D510;
extern int D_00322D10;
extern int D_0042D590;

extern void func_002C0D98();
extern void func_001016B8();

int *func_002C09E8(void) {
    int *p = &D_0042D510;
    if (!*p) {
        func_002C0D98();
        func_001016B8(p, &D_00322D10, &D_0042D590);
    }
    return p;
}
