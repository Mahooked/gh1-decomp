void func_00276C80(void)
{
    register int v1 asm("$3") = -0x2A;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
