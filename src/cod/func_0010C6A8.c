extern float func_00205870(int, int, int, int);
extern char D_002F69E0[];
extern char D_002F69F8[];

int func_0010C6A8(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    float v0;
    v0 = func_00205870(p0, p1, p2, p3);
    *((int *)(char *)((p0 + 0x4))) = ((int)&D_002F69F8);
    *((int *)(char *)((p0 + 0x20))) = ((int)&D_002F69E0);
    *((int *)(char *)((p0 + 0x88))) = 0x1;
    *((int *)(char *)((p0 + 0x80))) = 0x0;
    *((int *)(char *)((p0 + 0x84))) = 0x0;
    *((int *)(char *)((p0 + 0x8C))) = 0x0;
    return p0;
}
