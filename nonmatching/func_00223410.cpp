#include "ee_leaf_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" void* func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" int func_00223300(unsigned char*);

extern "C" void func_00223410(uint32_t* source, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4)
{
    unsigned char* object = reinterpret_cast<unsigned char*>(func_0013F9F0(BLEACH_EE_SYMBOL_ADDRESS(&func_00223300, 0x00223300u), 0x2D0, 0x240, 0x309, 2, 0));
    if (object != 0) {
        uint32_t* destination = reinterpret_cast<uint32_t*>(object + 0x20);
        for (int i = 0; i < 8; ++i) {
            destination[i * 2] = source[i * 2];
            destination[i * 2 + 1] = source[i * 2 + 1];
        }
        *reinterpret_cast<uint32_t*>(object + 0xA0) = p1;
        *reinterpret_cast<uint32_t*>(object + 0xA4) = p2;
        *reinterpret_cast<uint32_t*>(object + 0xA8) = p3;
        *reinterpret_cast<uint32_t*>(object + 0xAC) = p4;
    }
}
