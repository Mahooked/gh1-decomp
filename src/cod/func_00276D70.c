void func_00276D70(void)
{
    register int v1 asm("$3") = 0x39;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
