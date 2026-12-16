#include "ee_integer_types.hpp"

extern "C" void func_00313BA0(void* resource);

extern "C" void func_002EFDD0(uint32_t param_1, uint32_t param_2, void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);

    if (*reinterpret_cast<int32_t*>(bytes + 0x1C) != 0 && bytes[0x2EE] != 0) {
        func_00313BA0(bytes + 0x2D0);
    }
}
