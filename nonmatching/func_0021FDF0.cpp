#include "ee_leaf_types.hpp"
#include "pc_native_primitives.hpp"
#include "pc_runtime_memory.hpp"

extern "C" uint32_t func_002CB4E0(uint32_t);
extern "C" void* func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, void*);
#endif

extern "C" void func_0021FCD0(void);

extern "C" void func_0021FDF0(uint32_t* vectors, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t context)
{
    uint32_t* record = reinterpret_cast<uint32_t*>(func_002CB4E0(context));
    uint32_t* object = reinterpret_cast<uint32_t*>(func_0013F9F0(BLEACH_EE_SYMBOL_ADDRESS(&func_0021FCD0, 0x0021FCD0u), 0x290, 0x240, 0x309, 2, 0));
    if (object != 0) {
        for (int i = 0; i < 8; ++i) {
            object[i * 2] = vectors[i * 2];
            object[i * 2 + 1] = vectors[i * 2 + 1];
        }
        func_00124C48(-reinterpret_cast<float*>(object)[8] * 5.0f, 0.0f,
                      -reinterpret_cast<float*>(object)[10] * 5.0f, object + 0x10);
        object[0x14] = p1;
        object[0x15] = p2;
        object[0x16] = p3;
        object[0x17] = context;
        object[0x18] = *reinterpret_cast<uint16_t*>(reinterpret_cast<unsigned char*>(record) + 0x27A);
    }
}
