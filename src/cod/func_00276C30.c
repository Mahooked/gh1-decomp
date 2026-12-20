void func_00276C30(void)
{
    register int v1 asm("$3") = 0x25;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
