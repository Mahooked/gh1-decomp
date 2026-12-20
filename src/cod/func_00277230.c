void func_00277230(void)
{
    register int v1 asm("$3") = 0x7E;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
