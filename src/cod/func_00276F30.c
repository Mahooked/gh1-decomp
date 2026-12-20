void func_00276F30(void)
{
    register int v1 asm("$3") = -0x55;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
