void func_002770D0(void)
{
    register int v1 asm("$3") = 0x6D;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
