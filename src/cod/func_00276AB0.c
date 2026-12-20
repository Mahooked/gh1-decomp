void func_00276AB0(void)
{
    register int v1 asm("$3") = 15;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
