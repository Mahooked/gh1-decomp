extern int D_0042CA68;
extern int D_0030DD90;
extern int D_0042CA98;

extern void func_002A4F20();
extern void func_001016B8();

int *func_002A4E30(void) {
    int *p = &D_0042CA68;
    if (!*p) {
        func_002A4F20();
        func_001016B8(p, &D_0030DD90, &D_0042CA98);
    }
    return p;
}
