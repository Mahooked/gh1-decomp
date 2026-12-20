void func_00276CA0(void)
{
    register int v1 asm("$3") = -0x2C;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
