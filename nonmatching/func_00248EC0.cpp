#include "ee_integer_types.hpp"

extern "C" void* func_001452C0(void*, uint32_t);

extern "C" void func_00248EC0(int8_t mode, void* object)
{
    for (int32_t index = 0; index < 10; ++index) {
        uint32_t first = 0;
        uint32_t second = 0;
        uint32_t third = 0;
        if (mode == 1) {
            first = 0x3F800000;
        } else if (mode == 2) {
            second = 0x3F800000;
        } else if (mode == 4) {
            third = 0x3F800000;
        }

        void* value = func_001452C0(object, static_cast<uint32_t>(index + 0x32));
        if (value != 0)
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(value) + 0x0C) = first;
        value = func_001452C0(object, static_cast<uint32_t>(index + 0x3C));
        if (value != 0)
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(value) + 0x0C) = second;
        value = func_001452C0(object, static_cast<uint32_t>(index + 0x64));
        if (value != 0)
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(value) + 0x0C) = third;
    }
}
