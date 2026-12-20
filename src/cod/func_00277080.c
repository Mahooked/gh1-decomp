void func_00277080(void)
{
    register int v1 asm("$3") = -0x67;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
