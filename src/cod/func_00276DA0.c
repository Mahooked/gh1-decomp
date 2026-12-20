void func_00276DA0(void)
{
    register int v1 asm("$3") = 0x3C;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
