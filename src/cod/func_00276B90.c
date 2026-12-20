void func_00276B90(void)
{
    register int v1 asm("$3") = -0x1B;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
