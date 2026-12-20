void func_00277090(void)
{
    register int v1 asm("$3") = -0x68;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
