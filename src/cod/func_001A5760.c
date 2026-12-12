extern int func_001A5678();
extern int func_001A5568();
extern int func_001A54E8();
extern int func_001A56E0();
extern int func_001A56B8();
extern char D_0031A818[];
extern char D_0036845C[];

int func_001A5760(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v0;
    int v1;
    int v2;
    v0 = func_001A5678(p0, p1, p2, p3);
    v1 = func_001A5568(v0, ((int)&D_0031A818));
    v2 = func_001A54E8(v0);
    func_001A56E0(v2, 0x0);
    func_001A56B8();
    *((int *)(char *)((*((int *)((int)&D_0036845C)) + 0x8))) = (*((int *)(char *)((*((int *)((int)&D_0036845C)) + 0x8))) + (-0x1));
    return v1;
}
