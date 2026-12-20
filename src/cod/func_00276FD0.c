void func_00276FD0(void)
{
    register int v1 asm("$3") = -0x5D;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
