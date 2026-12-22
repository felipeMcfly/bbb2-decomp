#include "ee_leaf_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" void* func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" int func_002208E0(unsigned char*);

extern "C" void func_002209F0(uint32_t* source, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4)
{
    uint32_t* destination = reinterpret_cast<uint32_t*>(func_0013F9F0(BLEACH_EE_SYMBOL_ADDRESS(&func_002208E0, 0x002208E0u), 0x1E0, 0x240, 0x309, 2, 0));
    if (destination != 0) {
        for (int i = 0; i < 8; ++i) {
            destination[i * 2] = source[i * 2];
            destination[i * 2 + 1] = source[i * 2 + 1];
        }
        destination[0x10] = p1;
        destination[0x11] = p2;
        destination[0x12] = p3;
        destination[0x13] = p4;
    }
}
