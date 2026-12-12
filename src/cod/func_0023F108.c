extern int func_00241328();
extern int func_0022DA70();
extern char D_002F1F08[];
extern char D_002F1F14[];
extern char D_00334A90[];

int func_0023F108(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int loc_FFFFFFE0;
    func_00241328(&loc_FFFFFFD0, ((int)&D_00334A90), p2, p3);
    func_0022DA70(p0, loc_FFFFFFD0, ((int)&D_002F1F08), 0x1);
    *((int *)((int)&D_002F1F14)) = 0x1;
    return 0x1;
}
