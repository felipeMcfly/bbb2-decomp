#include "ee_leaf_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" void* func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" void func_001F21A0(void);

extern "C" void func_001F2350(float value, uint32_t* vectors, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4)
{
    unsigned char* object = reinterpret_cast<unsigned char*>(func_0013F9F0(BLEACH_EE_SYMBOL_ADDRESS(&func_001F21A0, 0x001F21A0u), 0x1F0, 0x240, 0x309, 2, 0));
    if (object != 0) {
        uint32_t* destination = reinterpret_cast<uint32_t*>(object);
        for (int i = 0; i < 8; ++i) {
            destination[i * 2] = vectors[i * 2];
            destination[i * 2 + 1] = vectors[i * 2 + 1];
        }
        *reinterpret_cast<uint32_t*>(object + 0x40) = p1;
        *reinterpret_cast<uint32_t*>(object + 0x44) = p2;
        *reinterpret_cast<uint32_t*>(object + 0x48) = p3;
        *reinterpret_cast<uint32_t*>(object + 0x4C) = p4;
        *reinterpret_cast<float*>(object + 0x50) = value;
        *reinterpret_cast<uint32_t*>(object + 0x1E4) = value > 2.0f ? (value <= 4.0f ? 1 : 2) : 0;
    }
}
