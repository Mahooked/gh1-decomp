extern int func_0023F6B8();
extern char D_002FC6E0[];
extern char D_002FC7E8[];

void func_0021FEB8(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFF0;
    *((int *)(char *)((p0 + 0x0))) = ((int)&D_002FC7E8);
    *((int *)(char *)((*((int *)(char *)((p0 + 0x4))) + 0x24))) = (*((int *)(char *)((*((int *)(char *)((p0 + 0x4))) + 0x24))) + (-0x1));
    *((int *)(char *)((p0 + 0x0))) = ((int)&D_002FC6E0);
    if (((int)(p1) & 0x1)) {
        func_0023F6B8(0x1C, p0, p0, p3);
    }
}
