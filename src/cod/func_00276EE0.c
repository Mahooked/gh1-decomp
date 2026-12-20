void func_00276EE0(void)
{
    register int v1 asm("$3") = 0x50;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
