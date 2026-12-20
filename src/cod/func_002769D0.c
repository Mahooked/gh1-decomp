void func_002769D0(void)
{
    register int v1 asm("$3") = 1;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
