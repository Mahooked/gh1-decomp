void func_00276CB0(void)
{
    register int v1 asm("$3") = 0x2D;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
