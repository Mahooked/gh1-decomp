extern int func_001DA750();
extern int func_001DA6C8();

void func_00190720(int p0) {
    int loc_FFFFFFE0;
    if (*((int *)(char *)((p0 + 0xD0)))) {
        *((int *)(char *)((p0 + 0xD0))) = 0x0;
        func_001DA750(*((int *)(char *)((p0 + 0x28))), 0x0, 0x0, 0x0);
        func_001DA750(*((int *)(char *)((p0 + 0x2C))), 0x0, 0x0, 0x0);
        func_001DA6C8(*((int *)(char *)((p0 + 0x28))), (p0 + 0x30));
        func_001DA6C8(*((int *)(char *)((p0 + 0x2C))), (p0 + 0x70));
    }
}
