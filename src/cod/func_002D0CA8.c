extern int D_0042DA30;
extern int D_0032AD98;
extern int D_00343E20;

extern void func_002D0CF8();
extern void func_001016B8();

int *func_002D0CA8(void) {
    int *p = &D_0042DA30;
    if (!*p) {
        func_002D0CF8();
        func_001016B8(p, &D_0032AD98, &D_00343E20);
    }
    return p;
}
