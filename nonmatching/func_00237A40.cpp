#include "ee_integer_types.hpp"

extern "C" void* func_0013F9F0(const void* resource, uint32_t size,
                                uint32_t arg2, uint32_t arg3, uint32_t arg4,
                                uint32_t arg5);
extern "C" const unsigned char global_002377C0[];

extern "C" void func_00237A40(float value)
{
    uint8_t* object = static_cast<uint8_t*>(
        func_0013F9F0(global_002377C0, 0x6B0, 1, 3, 0x400, 0));
    if (object != 0) {
        *reinterpret_cast<float*>(object + 0x690) = value;
        object[0x6A4] = 8;
    }
}
