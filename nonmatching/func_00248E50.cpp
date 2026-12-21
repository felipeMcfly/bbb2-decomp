#include "ee_integer_types.hpp"

extern "C" void* func_0013F9F0(const void* name, uint32_t size,
                                uint32_t arg2, uint32_t arg3,
                                uint32_t arg4, uint32_t arg5);
extern "C" uint32_t global_00389C40[];

extern "C" void func_00248E50(uint32_t value, uint8_t index)
{
    void* const object = func_0013F9F0(reinterpret_cast<const void*>(0x00248C60),
                                       0x70, 0x100, 0x201, 0x40, 0);
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    *reinterpret_cast<uint32_t*>(bytes + 0x14) = value;
    bytes[0x61] = index;
    global_00389C40[index] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object));
}