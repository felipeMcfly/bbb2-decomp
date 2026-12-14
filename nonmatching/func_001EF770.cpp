#include "ee_integer_types.hpp"
extern "C" uint32_t* func_0013F9F0(const void*, int, int, int, int, int);
extern "C" {
uint32_t* func_001EF770(uint32_t* values, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4, uint32_t p5)
{
    uint32_t* result = func_0013F9F0((const void*)0x001EF640, 624, 0x240, 0x309, 2, 6);
    if (result != 0) {
        uint32_t* words = (uint32_t*)result;
        for (int i = 0; i < 8; ++i) {
            words[i * 2] = values[i * 2];
            words[i * 2 + 1] = values[i * 2 + 1];
        }
        *(uint32_t*)((unsigned char*)result + 0x40) = p1;
        *(uint32_t*)((unsigned char*)result + 0x44) = p2;
        *(uint32_t*)((unsigned char*)result + 0x48) = p3;
        *(uint32_t*)((unsigned char*)result + 0x4C) = p4;
        *(uint32_t*)((unsigned char*)result + 0x50) = p5;
    }
    return result;
}
}
