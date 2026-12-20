void func_00276D40(void)
{
    register int v1 asm("$3") = -0x36;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
