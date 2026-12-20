void func_00276CF0(void)
{
    register int v1 asm("$3") = -0x31;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
