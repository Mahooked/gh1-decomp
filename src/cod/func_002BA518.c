extern int D_0042D420;
extern int D_00321C68;
extern int D_0042D450;

extern void func_002BA640();
extern void func_001016B8();

int *func_002BA518(void) {
    int *p = &D_0042D420;
    if (!*p) {
        func_002BA640();
        func_001016B8(p, &D_00321C68, &D_0042D450);
    }
    return p;
}
