extern int func_00272278();
extern int func_001D2DB8();
extern int func_0019E6B0();
extern int func_0019DF88();
extern int func_00272D60();
extern int func_0021E728();
extern int func_0023B130();
extern char D_00389848[];

int func_0019A7E8(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    int v6;
    func_00272278(0x0, 0x0, p2, p3);
    func_001D2DB8(p0);
    func_0019E6B0();
    func_0019DF88();
    func_00272D60(0x0);
    func_0021E728(((int)&D_00389848), 0x0);
    *((signed char *)0x1000E000) = ((int)(*((unsigned char *)0x1000E000)) & 0xF3);
    v6 = func_0023B130(*((int *)(char *)((p0 + 0x510))));
    *((int *)(char *)((p0 + 0x510))) = 0x0;
    return v6;
}
