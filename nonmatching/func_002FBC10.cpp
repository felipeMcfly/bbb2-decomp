#include "ee_integer_types.hpp"

extern "C" uint32_t func_00142F30(uint32_t first, uint32_t second);

extern "C" void func_002FBC10(uint32_t value, const uint8_t* records)
{
    for (int32_t i = 0; i < 2; ++i) {
        value = func_00142F30(
            value, *reinterpret_cast<const uint32_t*>(records + 0x9C));
        records += 0x14;
    }
}
