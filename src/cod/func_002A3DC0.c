extern int D_0042C9B8;
extern int D_0030C840;
extern int D_0042BF58;

extern void func_002DCB88();
extern void func_00100B40();

int *func_002A3DC0(void) {
    int *p = &D_0042C9B8;
    if (!*p) {
        func_002DCB88();
        func_00100B40(p, &D_0030C840, &D_0042BF58);
    }
    return p;
}
