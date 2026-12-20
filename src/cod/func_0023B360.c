extern char D_00421E80[];

int func_0023B360(int p0) {
    char *p = D_00421E80 + p0 * 0x20;
    return (*(int *)(p + 0xc)) << 2;
}
