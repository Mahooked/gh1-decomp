extern unsigned int D_003685C0;

void func_001A94E0(void)
{
    register unsigned int v asm("$2") = D_003685C0;
    register int a1 asm("$5") = -0x8000;
    register unsigned int a0 asm("$4") = 0xFFF0FFFF;
    register unsigned int a2 asm("$6") = 0x00010000;
    register unsigned int v1 asm("$3") = 0xC00FFFFF;

    v &= a1;
    v &= a0;
    v |= a2;
    v &= v1;
    D_003685C0 = v;
}
