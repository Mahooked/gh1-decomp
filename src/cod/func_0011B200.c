extern int func_002367D8();
extern int func_00241328();
extern int func_00224270();
extern char D_002F6CA0[];
extern char D_002F6E88[];
extern char D_002F6EB0[];
extern char D_003020D0[];
extern char D_003020E8[];

int func_0011B200(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int loc_FFFFFFE0;
    int v2;
    *((int *)(char *)((p0 + 0x0))) = ((int)&D_002F6CA0);
    func_002367D8((p0 + 0x4), ((int)&D_003020D0), p2, p3);
    *((int *)(char *)((p0 + 0x8))) = ((int)&D_002F6E88);
    *((int *)(char *)((p0 + 0x0))) = ((int)&D_002F6EB0);
    func_00241328(&loc_FFFFFFD0, ((int)&D_003020E8));
    v2 = func_00224270(loc_FFFFFFD0);
    *((int *)(char *)((p0 + 0xC))) = v2;
    *((int *)(char *)((p0 + 0x10))) = 0x0;
    return p0;
}
