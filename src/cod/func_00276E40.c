void func_00276E40(void)
{
    register int v1 asm("$3") = -0x46;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
