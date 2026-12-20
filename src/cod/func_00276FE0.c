void func_00276FE0(void)
{
    register int v1 asm("$3") = 0x5E;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
