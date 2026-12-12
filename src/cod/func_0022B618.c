extern int func_0022AF08();
extern char D_002FCAC8[];

int func_0022B618(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    func_0022AF08(p0, p3);
    *((int *)(char *)((p0 + 0x10))) = ((unsigned int)p1 < (unsigned int)0x1);
    *((int *)(char *)((p0 + 0x18))) = p2;
    *((int *)(char *)((p0 + 0xC))) = p1;
    *((int *)(char *)((p0 + 0x8))) = ((int)&D_002FCAC8);
    *((int *)(char *)((p0 + 0x14))) = 0x0;
    return p0;
}
