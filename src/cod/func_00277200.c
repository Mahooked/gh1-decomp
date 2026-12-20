void func_00277200(void)
{
    register int v1 asm("$3") = 0x7B;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
