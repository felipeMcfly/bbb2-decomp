// Draft reconstructed from the exported instruction listing.
extern "C" void func_00152AF0(void);
extern "C" unsigned int func_00214A40(unsigned int base, unsigned int index) {
    unsigned int offset = (index % 0x28u) * 4u + (index / 0x28u) * 0xA0u;
    if (*(unsigned int*)(base + offset + 0xC88u) != 0) func_00152AF0();
    if (*(unsigned int*)(base + offset + 0x3208u) != 0) func_00152AF0();
    return 1;
}
