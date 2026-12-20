void func_00276D80(void)
{
    register int v1 asm("$3") = -0x3A;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
