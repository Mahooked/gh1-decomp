void func_00277130(void)
{
    register int v1 asm("$3") = -0x71;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
