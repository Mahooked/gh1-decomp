void func_00276AA0(void)
{
    register int v1 asm("$3") = 14;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
