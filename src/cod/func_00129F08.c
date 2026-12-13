extern int func_001D8C48();
extern int func_0012ACE8();
extern int func_002409D0();
extern char D_00304840[];

void func_00129F08(int p0, int p1, int p2, int p3) {
    int s0;
    int s1;
    s1 = p0;
    if ((*((int *)(char *)((s1 + 0x17C))) == 0x0)) goto L_12;
    *((int *)(char *)((s1 + 0x17C))) = 0x0;
    s0 = (s1 + 0x100);
    func_001D8C48(*((int *)(char *)((s1 + 0x124))), ((int)&D_00304840), p2, p3);
    func_0012ACE8(s0);
    func_002409D0((s1 + 0x164), *((int *)(char *)((s0 + 0x18))));
L_12:
    return;
}
