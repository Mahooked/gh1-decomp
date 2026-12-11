extern int D_0042C5B8;
extern int D_00322B70;
extern int D_00322B80;

extern void func_002C5320();
extern void func_002B64B8();
extern void func_00100B18();

int *func_002C06F0(void) {
    int *p = &D_0042C5B8;
    if (!*p) {
        func_002C5320();
        func_002B64B8();
        func_00100B18(p, &D_00322B70, &D_00322B80, 2);
    }
    return p;
}
