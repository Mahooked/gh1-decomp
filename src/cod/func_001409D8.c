extern int func_00140EF0();
extern int func_0014C1A8();

int func_001409D8(int p0, int p1, int p2, int p3) {
    int v0;
    int v1;
    v0 = func_00140EF0(p0, *((int *)(char *)((p0 + 0xA0))), p2, p3);
    v1 = func_0014C1A8(v0, *((int *)(char *)((p0 + 0x80))));
    *((int *)(char *)((p0 + 0x80))) = v0;
    return v1;
}
