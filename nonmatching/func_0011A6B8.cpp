#include "ee_integer_types.hpp"

extern "C" void func_0011A4A8(uint32_t, uint16_t, uint16_t, uint32_t);

extern "C" void func_0011A6B8(uint32_t object)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(
        static_cast<uintptr_t>(object));
    *reinterpret_cast<uint32_t*>(bytes + 0x3C) = 0x0011A678u;
    *reinterpret_cast<uint32_t*>(bytes + 0x38) = 1;
    func_0011A4A8(object + 0x1E4, 4, 0, object);
    func_0011A4A8(object + 0x23C, 9, 1, object);
    func_0011A4A8(object + 0x294, 10, 2, object);
    *reinterpret_cast<uint32_t*>(bytes + 0x1D8) = 0;
    *reinterpret_cast<uint32_t*>(bytes + 0x1E0) = object + 0x1E4;
    *reinterpret_cast<uint32_t*>(bytes + 0x1DC) = 3;
}
