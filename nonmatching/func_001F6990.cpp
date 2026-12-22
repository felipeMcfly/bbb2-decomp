#include "ee_leaf_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" void* func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_00124200(void*, void*);
extern "C" void func_00123FF0(float, void*, void*);
extern "C" void func_00123F20(void*, void*, void*);
extern "C" void func_00123918(void*, void*, void*);
extern "C" void func_00124C38(void*, void*);

extern "C" void func_001F6800(void);

extern "C" void func_001F6990(const uint32_t* vector, void* rotation, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4)
{
    unsigned char* object = reinterpret_cast<unsigned char*>(func_0013F9F0(BLEACH_EE_SYMBOL_ADDRESS(&func_001F6800, 0x001F6800u), 0x280, 0x240, 0x309, 2, 0));
    if (object != 0) {
        for (int i = 0; i < 4; ++i) *reinterpret_cast<uint32_t*>(object + 0x40 + i * 4) = vector[i];
        func_00124200(object + 0x50, rotation);
        func_00123FF0(4.0f, object + 0x50, object + 0x50);
        *reinterpret_cast<uint32_t*>(object + 0x60) = p1;
        *reinterpret_cast<uint32_t*>(object + 0x64) = p2;
        *reinterpret_cast<uint32_t*>(object + 0x68) = p3;
        *reinterpret_cast<uint32_t*>(object + 0x6C) = p4;
        unsigned char transform[16];
        func_00123F20(transform, const_cast<uint32_t*>(vector), object + 0x50);
        func_00123918(object, transform, const_cast<uint32_t*>(vector));
        func_00124C38(object, const_cast<uint32_t*>(vector));
    }
}
