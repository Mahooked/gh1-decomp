void func_00276BB0(void)
{
    register int v1 asm("$3") = -0x1D;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
