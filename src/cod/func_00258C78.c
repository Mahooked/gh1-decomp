extern int func_002367D8();
extern int func_00241328();
extern int func_0022D888();
extern char D_002FD148[];
extern char D_0033C900[];

int func_00258C78(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFB0;
    int loc_FFFFFFC0;
    int v2;
    func_002367D8(p0, 0x0);
    *((int *)(char *)((p0 + 0x8))) = p1;
    *((int *)(char *)((p0 + 0x4))) = ((int)&D_002FD148);
    func_00241328(&loc_FFFFFFB0, ((int)&D_0033C900));
    v2 = func_0022D888(p2, loc_FFFFFFB0, 0x1);
    *((int *)(char *)((p0 + 0xC))) = v2;
    return p0;
}
