void func_00276A20(void)
{
    register int v1 asm("$3") = 6;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
