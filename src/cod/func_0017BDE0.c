extern int func_00189A08();
extern int func_0017AA60();
extern int func_0017B988();
extern char D_002F8DC8[];
extern char D_002F8DF0[];

int func_0017BDE0(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    func_00189A08(p0, p1, p2, p3);
    *((int *)(char *)((p0 + 0x8))) = ((int)&D_002F8DC8);
    *((int *)(char *)((p0 + 0x0))) = ((int)&D_002F8DF0);
    func_0017AA60((p0 + 0x2C));
    func_0017AA60((p0 + 0x70));
    func_0017B988((p0 + 0xB4), (p0 + 0x2C));
    *((int *)(char *)((p0 + 0xD4))) = 0x0;
    *((int *)(char *)((p0 + 0xD8))) = 0x0;
    return p0;
}
