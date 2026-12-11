extern int D_0042DE60;
extern int D_0032DF78;
extern int D_00343ED8;

extern void func_002D9D18();
extern void func_001016B8();

int *func_002DA068(void) {
    int *p = &D_0042DE60;
    if (!*p) {
        func_002D9D18();
        func_001016B8(p, &D_0032DF78, &D_00343ED8);
    }
    return p;
}
