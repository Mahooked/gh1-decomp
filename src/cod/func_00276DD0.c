void func_00276DD0(void)
{
    register int v1 asm("$3") = 0x3F;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
