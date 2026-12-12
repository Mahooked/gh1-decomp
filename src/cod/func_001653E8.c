extern int func_001B28A0();
extern int func_001D9F80();
extern int func_001AB8A0();

int func_001653E8(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    int v2;
    func_001B28A0((*((int *)(char *)((p0 + 0x8))) + 0x30), p1, p2, p3);
    func_001D9F80((*((int *)(char *)((p0 + 0x8))) + 0x70));
    v2 = func_001AB8A0(*((int *)(char *)((p0 + 0x8))));
    return v2;
}
