extern char D_002F5868[];

int func_00287D50(int p0) {
    if ((*((int *)((int)&D_002F5868)) == 0x0)) {
        *((int *)((int)&D_002F5868)) = p0;
    }
L_4:
    return ((unsigned int)((int)(*((int *)((int)&D_002F5868))) ^ p0) < (unsigned int)0x1);
}
