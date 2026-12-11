extern int D_42E570;
extern int D_0033E880;
extern int D_42E580;

extern void func_002E3E50();
extern void func_001016B8();

int *func_002E3DC0(void) {
    int *p = &D_42E570;
    if (!*p) {
        func_002E3E50();
        func_001016B8(p, &D_0033E880, &D_42E580);
    }
    return p;
}
