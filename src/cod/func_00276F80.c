void func_00276F80(void)
{
    register int v1 asm("$3") = -0x5A;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
