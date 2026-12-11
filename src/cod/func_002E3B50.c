extern int D_42E510;
extern int D_0033E570;
extern int D_42E520;

extern void func_002E3BA0();
extern void func_001016B8();

int *func_002E3B50(void) {
    int *p = &D_42E510;
    if (!*p) {
        func_002E3BA0();
        func_001016B8(p, &D_0033E570, &D_42E520);
    }
    return p;
}
