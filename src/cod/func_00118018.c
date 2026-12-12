extern int func_00117F50();
extern int func_0011A210();
extern int func_0011A178();

int func_00118018(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v1;
    int v2;
    func_00117F50(p0, p1, p2, p3);
    v1 = func_0011A210((p0 + 0x14), *((int *)(char *)((p0 + 0xC))), *((int *)(char *)((p0 + 0x10))));
    v2 = func_0011A178((p0 + 0x14), *((int *)(char *)((p0 + 0xC))), (((-0x1) < v1) ? v1 : 0x0));
    *((int *)(char *)((p0 + 0x10))) = v2;
    return v2;
}
