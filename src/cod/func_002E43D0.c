extern int D_42E610;
extern int D_003410E8;
extern int D_42E620;

extern void func_002E4420();
extern void func_001016B8();

int *func_002E43D0(void) {
    int *p = &D_42E610;
    if (!*p) {
        func_002E4420();
        func_001016B8(p, &D_003410E8, &D_42E620);
    }
    return p;
}
