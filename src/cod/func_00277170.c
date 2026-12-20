void func_00277170(void)
{
    register int v1 asm("$3") = 0x75;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
