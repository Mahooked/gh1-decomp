extern int func_00119958();
extern char D_002F6F88[];
extern char D_002F6FB0[];
extern char D_00302070[];

int func_0011A828(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    func_00119958(p0, ((int)&D_00302070), p2, p3);
    *((int *)(char *)((p0 + 0x8))) = ((int)&D_002F6F88);
    *((int *)(char *)((p0 + 0x0))) = ((int)&D_002F6FB0);
    return p0;
}
