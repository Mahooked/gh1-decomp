extern int func_0027A460();
extern int func_0027AAA0();
extern int func_0027A6E8();
extern char D_002F4150[];
extern char D_00340148[];

int func_00276090(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    int loc_FFFFFFD0;
    int loc_FFFFFFE0;
    int loc_FFFFFFF0;
    int v0;
    if ((!(*((signed char *)((int)&D_002F4150))))) {
        v0 = func_0027A460(((int)&D_00340148), 0x1, p2, p3);
        if ((v0 >= 0x0)) {
            func_0027AAA0(v0, ((int)&D_002F4150), 0xE);
            func_0027A6E8(v0);
        }
    }
    return ((int)&D_002F4150);
}
