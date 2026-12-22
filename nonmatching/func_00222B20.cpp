#include "ee_leaf_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" void* func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_00124200(void*, void*);
extern "C" void func_00123FF0(float, void*, void*);
extern "C" void func_00123F20(void*, void*, void*);
extern "C" void func_00123918(void*, void*, void*);
extern "C" void func_00124C38(void*, void*);

extern "C" int func_00222A70(uint32_t*);

extern "C" void func_00222B20(void* first, void* second)
{
    unsigned char* object = reinterpret_cast<unsigned char*>(func_0013F9F0(BLEACH_EE_SYMBOL_ADDRESS(&func_00222A70, 0x00222A70u), 0xE0, 0x240, 0x309, 2, 0));
    if (object != 0) {
        unsigned char transform[16];
        func_00124200(object + 0x40, second);
        func_00123FF0(3.0f, object + 0x40, object + 0x40);
        func_00123F20(transform, first, object + 0x40);
        func_00123918(object, transform, first);
        func_00124C38(object, first);
    }
}
