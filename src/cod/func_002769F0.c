void func_002769F0(void)
{
    register int v1 asm("$3") = 3;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
