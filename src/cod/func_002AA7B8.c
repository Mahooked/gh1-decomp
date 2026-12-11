extern int D_0042CCD8;
extern int D_00311A80;
extern int D_0042CD58;

extern void func_002AAA38();
extern void func_001016B8();

int *func_002AA7B8(void) {
    int *p = &D_0042CCD8;
    if (!*p) {
        func_002AAA38();
        func_001016B8(p, &D_00311A80, &D_0042CD58);
    }
    return p;
}
