extern float func_001D9410(int, int, int, int);
extern int func_0012A328(int, int, float);

void func_0012A360(int p0, int p1, int p2, int p3, float q0) {
    int loc_FFFFFFD0;
    float v0;
    v0 = func_001D9410(*((int *)(char *)((*((int *)(char *)((p0 + 0x14))) + 0x120))), p1, p2, p3);
    func_0012A328(p0, (*((int *)(char *)((*((int *)(char *)((p0 + 0x14))) + 0x124))) ? (*((int *)(char *)((*((int *)(char *)((p0 + 0x14))) + 0x124))) + 0x40) : 0x0), (v0 - q0));
    func_0012A328(p0, (*((int *)(char *)((*((int *)(char *)((p0 + 0x14))) + 0x180))) ? (*((int *)(char *)((*((int *)(char *)((p0 + 0x14))) + 0x180))) + 0x40) : 0x0), (v0 - q0));
    func_0012A328(p0, (*((int *)(char *)((*((int *)(char *)((p0 + 0x14))) + 0x184))) ? (*((int *)(char *)((*((int *)(char *)((p0 + 0x14))) + 0x184))) + 0x40) : 0x0), (v0 - q0));
}
