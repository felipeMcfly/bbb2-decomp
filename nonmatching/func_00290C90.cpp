#include "ee_vu0_types.hpp"

extern "C" void* func_0011C0B0(void*, int32_t, uint32_t);

extern "C" void func_00290C90(void* object, uint32_t value_04, uint32_t value_08)
{
    uint8_t* const bytes = static_cast<uint8_t*>(object);
    func_0011C0B0(object, 0, 0xF0);
    *reinterpret_cast<uint32_t*>(bytes + 4) = value_04;
    *reinterpret_cast<uint32_t*>(bytes + 8) = value_08;
}
