extern int func_002D8108();
extern int func_00219AE0();

int func_0021A860(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    *((int *)(char *)((p0 + 0x58))) = 0x1;
    loc_FFFFFFC0 = p2;
    func_002D8108(0xC8, &loc_FFFFFFC0);
    func_00219AE0(0xC9, p1, p3);
    return 0x1;
}
