void func_00276CC0(void)
{
    register int v1 asm("$3") = -0x2E;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
