
int func_00236048(int p0, int p1, int p2) {
    *((int *)(char *)((p0 + 0x0))) = p1;
    *((short *)(char *)((p1 + 0xA))) = (*((unsigned short *)(char *)((p1 + 0xA))) + 0x1);
    *((int *)(char *)((p0 + 0x4))) = p2;
    return p0;
}
