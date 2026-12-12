extern int func_00235C20();
extern int func_001B8078();

int func_0016EED0(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    int v0;
    int v1;
    if ((!((*((short *)(char *)((p2 + 0x8))) < 0x4)))) {
        v0 = func_00235C20((*((int *)(char *)((p2 + 0x0))) + 0x18), p2);
        *((int *)(char *)((*((int *)(char *)((p1 + 0x90))) + 0x24))) = v0;
    }
    v1 = func_00235C20((*((int *)(char *)((p2 + 0x0))) + 0x10), p2);
    func_001B8078(*((int *)(char *)((p1 + 0x90))), ((unsigned int)0x0 < (unsigned int)v1));
    *((int *)(char *)((p0 + 0x0))) = 0x0;
    *((int *)(char *)((p0 + 0x4))) = 0x0;
    return p0;
}
