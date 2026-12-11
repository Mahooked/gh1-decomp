extern int D_0042DDC0;
extern int D_0032D368;
extern int D_0042DDE0;

extern void func_002D9A68();
extern void func_001016B8();

int *func_002D98C8(void) {
    int *p = &D_0042DDC0;
    if (!*p) {
        func_002D9A68();
        func_001016B8(p, &D_0032D368, &D_0042DDE0);
    }
    return p;
}
