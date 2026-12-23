void func_00266198(int a0, float f12)
{
    float f = 1000.0f;
    __asm__ __volatile__("nop" : "+f"(f));
    *(float *)(a0 + 4) = f / f12;
}
