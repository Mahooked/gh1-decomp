extern int D_002EDBE8;

void func_00107698(int *p, float x)
{
    register int *ptr asm("$4");
    register int one asm("$3");

    *(float *)((char *)p + 0x18) = x;
    __asm__ __volatile__("lui $2, %%hi(D_002EDBE8)\n\t"
        "lw %0, %%lo(D_002EDBE8)($2)\n\t"
        "li $3,1" : "=r"(ptr));
    ptr[0xC] = one;
}
