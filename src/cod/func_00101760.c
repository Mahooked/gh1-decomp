extern char D_002FE050[];

void func_00101760(int p0, int p1) {
    if (p0) {
        *((int *)(char *)((p0 + 0x0))) = p1;
        *((int *)(char *)((p0 + 0x4))) = ((int)&D_002FE050);
    }
}
