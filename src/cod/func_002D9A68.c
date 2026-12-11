extern int D_0042DDE0;
extern int D_0032D430;
extern int D_00343EC8;

extern void func_002D9AB8();
extern void func_001016B8();

int *func_002D9A68(void) {
    int *p = &D_0042DDE0;
    if (!*p) {
        func_002D9AB8();
        func_001016B8(p, &D_0032D430, &D_00343EC8);
    }
    return p;
}
