void func_00276EF0(void)
{
    register int v1 asm("$3") = 0x51;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
