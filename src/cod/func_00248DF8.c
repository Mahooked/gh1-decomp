extern int func_002488D0();
extern char D_002FCF48[];

int func_00248DF8(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    *((int *)(char *)((p0 + 0x10))) = ((int)&D_002FCF48);
    func_002488D0((p0 + 0x14), p1, p2, p3);
    return p0;
}
