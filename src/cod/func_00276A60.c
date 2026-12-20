void func_00276A60(void)
{
    register int v1 asm("$3") = 10;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
