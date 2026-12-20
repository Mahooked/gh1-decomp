void func_001A4430(unsigned int x)
{
    volatile unsigned int *a = (volatile unsigned int *)0x1000B430;
    volatile unsigned int *b = (volatile unsigned int *)0x1000B420;
    volatile unsigned int *c = (volatile unsigned int *)0x1000B400;

    *a = x & 0x0FFFFFFF;
    *b = 0;
    *c = 0x105;
}
