void func_00276A30(void)
{
    register int v1 asm("$3") = 7;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
