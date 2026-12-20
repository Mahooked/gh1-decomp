void func_00276FB0(void)
{
    register int v1 asm("$3") = -0x5C;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
