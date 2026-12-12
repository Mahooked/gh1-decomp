extern int func_001CCC38();
extern int func_001B2BB8();
extern int func_001DAC30();
extern int func_00240128();
extern char D_00303B30[];

int func_00122B90(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v3;
    func_001CCC38(*((int *)(char *)((p0 + 0x0))), p1, p2, p3);
    func_001B2BB8(p0, p1);
    func_001DAC30((p0 + 0x40), p1);
    v3 = func_00240128(p1, ((int)&D_00303B30));
    return v3;
}
