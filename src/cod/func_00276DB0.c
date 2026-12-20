void func_00276DB0(void)
{
    register int v1 asm("$3") = 0x3D;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
