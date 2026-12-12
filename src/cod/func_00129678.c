extern int func_00289938();

int func_00129678(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    int v0;
    int ph_a0;
    ph_a0 = 0x0;
    if ((!(*((int *)(char *)((p0 + 0x17C)))))) {
        v0 = func_00289938(*((int *)(char *)((*((int *)(char *)((p0 + 0x120))) + 0x140))), p1, p2, p3);
        ph_a0 = ((unsigned int)v0 < (unsigned int)*((int *)(char *)((p0 + 0x160))));
    }
    return ph_a0;
}
