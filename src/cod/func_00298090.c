extern int D_0042BE48;
extern int D_002FE448;
extern int D_0042BE78;

extern void func_002E0490();
extern void func_001016B8();

int *func_00298090(void) {
    int *p = &D_0042BE48;
    if (!*p) {
        func_002E0490();
        func_001016B8(p, &D_002FE448, &D_0042BE78);
    }
    return p;
}
