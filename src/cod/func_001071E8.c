int *func_001071E8(int *p)
{
    *(float *)((char *)p + 0x8) = 1.0f;
    *(float *)((char *)p + 0xC) = 1.0f;
    *(float *)((char *)p + 0x10) = 1.0f;
    p[1] = 0;
    p[5] = 1;
    p[0] = 0;
    return p;
}
