void func_00276A50(void)
{
    register int v1 asm("$3") = 9;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
