void func_00276B70(void)
{
    register int v1 asm("$3") = 0xFD;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
