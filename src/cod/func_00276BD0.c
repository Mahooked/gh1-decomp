void func_00276BD0(void)
{
    register int v1 asm("$3") = -0xFF;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
