void func_00277190(void)
{
    register int v1 asm("$3") = -0x76;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
