#include "ee_vu0_types.hpp"

extern "C" void* func_00142F30(void* value, uint32_t argument);

extern "C" void func_002FA7E0(void* value, const uint8_t* records)
{
    value = func_00142F30(
        value, *reinterpret_cast<const uint32_t*>(records + 0x50));

    for (int32_t i = 0; i < 5; ++i) {
        value = func_00142F30(
            value, *reinterpret_cast<const uint32_t*>(records + 0x64));
        records += 0x14;
    }
}
