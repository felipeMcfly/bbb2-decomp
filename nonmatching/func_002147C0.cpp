// Draft reconstructed from the exported instruction listing.
extern "C" unsigned int func_00255F10(unsigned int, unsigned int);
extern "C" void func_002147C0(unsigned int unused) {
    unsigned int p = func_00255F10(unused, 0xA80u);
    *(unsigned char*)(p + 0x49D) &= (unsigned char)0xFE;
    *(unsigned char*)(p + 0xA43) = 0;
}
