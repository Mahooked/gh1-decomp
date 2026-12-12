extern int func_00243F90();
extern char D_004225D0[];
extern char D_004225E0[];
extern char D_004225E8[];

int func_00243B78() {
    int loc_FFFFFFD0;
    if ((!(*((int *)((int)&D_004225E0))))) {
        func_00243F90(((int)&D_004225D0), 0x4, ((int)&D_004225E8), 0x4);
        *((int *)((int)&D_004225E0)) = 0x1;
    }
    return ((int)&D_004225D0);
}
