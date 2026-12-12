extern int func_001D85E0();
extern int func_002EAC70();

int func_001D7B30(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    int v1;
    if (p1) {
        *((int *)(char *)((*((int *)(char *)((*((int *)(char *)((p0 + 0x174))) + 0x128))) + 0x134))) = 0x0;
    }
    func_001D85E0(p0, *((int *)(char *)((p0 + 0x140))), p2, p3);
    v1 = func_002EAC70(p0);
    return v1;
}
