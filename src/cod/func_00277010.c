void func_00277010(void)
{
    register int v1 asm("$3") = -0x5F;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
