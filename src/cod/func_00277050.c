void func_00277050(void)
{
    register int v1 asm("$3") = 0x63;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
