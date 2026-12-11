extern int func_00225038();
extern int func_00224FD0();

int func_0021E4F0(int p0, int p1, int p2, int p3) {
    int v0;
    *((int *)(char *)((p0 + 0x4))) = 0x0;
    *((int *)(char *)((p0 + 0x8))) = 0x0;
    *((int *)(char *)((p0 + 0x0))) = 0x1;
    v0 = func_00225038(p0, p1, p2, p3);
    *((int *)(char *)((p0 + 0x8))) = v0;
    *((int *)(char *)((p0 + 0x4))) = v0;
    func_00224FD0(v0);
    return p0;
}
