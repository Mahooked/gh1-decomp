extern int D_0042D3B0;
extern int D_003210A0;
extern int D_0042D3D0;

extern void func_002B9140();
extern void func_001016B8();

int *func_002B90A0(void) {
    int *p = &D_0042D3B0;
    if (!*p) {
        func_002B9140();
        func_001016B8(p, &D_003210A0, &D_0042D3D0);
    }
    return p;
}
