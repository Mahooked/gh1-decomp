extern int D_42E138;
extern int D_00334BE8;
extern int D_42E148;

extern void func_002E0388();
extern void func_001016B8();

int *func_002E0338(void) {
    int *p = &D_42E138;
    if (!*p) {
        func_002E0388();
        func_001016B8(p, &D_00334BE8, &D_42E148);
    }
    return p;
}
