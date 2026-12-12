extern int func_0027C148();
extern int func_00278A30();
extern int func_0027C190();
extern char D_002F25A4[];
extern char D_002F25C0[];
extern char func_00275040[];

int func_00275098(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    int loc_FFFFFFD0;
    int loc_FFFFFFE0;
    int loc_FFFFFFF0;
    int v0;
    *((int *)((int)&D_002F25A4)) = 0x1;
    v0 = func_0027C148(p0, p1, p2, p3);
    func_00278A30(0x80000012, ((int)&func_00275040), 0x0);
    if (v0) {
        func_0027C190();
    }
    *((int *)((int)&D_002F25A4)) = 0x0;
    *((int *)((int)&D_002F25C0)) = 0x1;
    return 0x1;
}
