extern int func_00155EE8();
extern int func_00156B78();
extern int func_00206E38();

int func_00153D10(int p0, int p1, int p2, int p3) {
    int v2;
    *((int *)(char *)((p0 + 0x80))) = 0x0;
    *((int *)(char *)((p0 + 0xE4))) = 0x0;
    func_00155EE8((p0 + 0x84), p1, p2, p3);
    func_00156B78((p0 + 0xE8));
    v2 = func_00206E38(p0);
    return v2;
}
