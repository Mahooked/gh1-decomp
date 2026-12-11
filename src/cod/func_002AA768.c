extern int D_0042CCC8;
extern int D_00311A58;
extern int D_0042CD48;

extern void func_002AA9E8();
extern void func_001016B8();

int *func_002AA768(void) {
    int *p = &D_0042CCC8;
    if (!*p) {
        func_002AA9E8();
        func_001016B8(p, &D_00311A58, &D_0042CD48);
    }
    return p;
}
