void func_00276A80(void)
{
    register int v1 asm("$3") = 12;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
