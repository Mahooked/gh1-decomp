void func_00277030(void)
{
    register int v1 asm("$3") = 0x61;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
