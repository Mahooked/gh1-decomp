void func_00276ED0(void)
{
    register int v1 asm("$3") = 0x4F;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
