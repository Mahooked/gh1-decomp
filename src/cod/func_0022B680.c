extern int func_00289184();

int func_0022B680(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v0;
    int ph_s1;
    int ph_v0;
    ph_s1 = p2;
    ph_v0 = (*((int *)(char *)((p0 + 0x18))) < (*((int *)(char *)((p0 + 0x14))) + p2));
    if ((*((int *)(char *)((p0 + 0x18))) < (*((int *)(char *)((p0 + 0x14))) + p2))) {
        *((int *)(char *)((p0 + 0x10))) = 0x1;
        ph_s1 = (*((int *)(char *)((p0 + 0x18))) - *((int *)(char *)((p0 + 0x14))));
        ph_v0 = 0x1;
    }
    v0 = func_00289184(p1, (*((int *)(char *)((p0 + 0xC))) + *((int *)(char *)((p0 + 0x14)))), ph_s1, p3);
    *((int *)(char *)((p0 + 0x14))) = (*((int *)(char *)((p0 + 0x14))) + ph_s1);
    return v0;
}
