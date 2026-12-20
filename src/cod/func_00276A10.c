void func_00276A10(void)
{
    register int v1 asm("$3") = 5;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
