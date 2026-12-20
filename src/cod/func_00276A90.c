void func_00276A90(void)
{
    register int v1 asm("$3") = 13;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
