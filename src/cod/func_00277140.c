void func_00277140(void)
{
    register int v1 asm("$3") = 0x72;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
