void func_00276EA0(void)
{
    register int v1 asm("$3") = 0x4C;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
