void func_00276A70(void)
{
    register int v1 asm("$3") = 11;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
