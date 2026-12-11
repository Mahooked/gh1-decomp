extern int D_0042DDF0;
extern int D_0032D628;
extern int D_00343ED8;

extern void func_002D9D18();
extern void func_00100B40();

int *func_002D9BA0(void) {
    int *p = &D_0042DDF0;
    if (!*p) {
        func_002D9D18();
        func_00100B40(p, &D_0032D628, &D_00343ED8);
    }
    return p;
}
