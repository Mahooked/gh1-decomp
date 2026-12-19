int func_001108C8(int *p0, int p1, float f12) {
    volatile char pad[0x10];

    (void)pad;
    p0[0] = p1;
    ((float *)p0)[1] = f12;
    p0[2] = 0;
    p0[3] = 0;
    p0[5] = 0;
    return (int)p0;
}
