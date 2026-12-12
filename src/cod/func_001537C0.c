extern int func_002367D8();
extern int func_00241328();
extern int func_00224270();
extern char D_002F89E0[];
extern char D_0030BCF0[];

int func_001537C0(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    int loc_FFFFFFD0;
    int v2;
    func_002367D8(p0, ((int)&D_0030BCF0), p2, p3);
    *((int *)(char *)((p0 + 0x4))) = ((int)&D_002F89E0);
    func_00241328(&loc_FFFFFFC0, ((int)&D_0030BCF0));
    v2 = func_00224270(loc_FFFFFFC0);
    *((int *)(char *)((p0 + 0x8))) = v2;
    return p0;
}
