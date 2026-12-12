extern int func_00108840(int, int, int, int, float);
extern int func_00108860(int, float);
extern int func_00108880();

void func_001087F0(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    func_00108840(p0, p1, p2, p3, *((float *)(char *)((p1 + 0x10))));
    func_00108860(p0, *((float *)(char *)((p1 + 0x14))));
    func_00108880(p0, *((int *)(char *)((p1 + 0x1C))));
}
