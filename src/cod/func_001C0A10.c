int func_001C0A10(int *p0, int p1) {
    volatile char pad[16]; (void)pad;
    p0[4] = p1;
    p0[0] = 0;
    p0[1] = 0;
    p0[3] = 0;
    return (int)p0;
}
