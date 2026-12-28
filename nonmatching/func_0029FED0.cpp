#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
extern "C" void* func_0013F9F0(void* entry, uint32_t size, uint32_t heap, uint32_t flags, uint32_t priority, uint32_t option);
#ifndef _WIN64
extern "C" void func_0011C0B0(void* object, int32_t arg1, int32_t arg2);
#endif
extern "C" uint8_t global_0029FC30[];
extern "C" void func_0029FED0(void* object)
{
    uint8_t* const record = static_cast<uint8_t*>(func_0013F9F0(global_0029FC30, 0x350u, 0x210u, 0x305u, 0x40000u, 6u));
    if (record != 0) {
        func_0011C0B0(object, 0, 1);
        *reinterpret_cast<void**>(record + 0x1CC) = object;
    }
}
