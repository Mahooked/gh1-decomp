extern int func_001F23A8();

int func_001D5088(int p0, int p1, int p2, int p3) {
    func_001F23A8((p1 + 0x80), 0x1, p2, p3);
    *((int *)(char *)((p0 + 0x0))) = 0x0;
    *((int *)(char *)((p0 + 0x4))) = 0x0;
    return p0;
}
