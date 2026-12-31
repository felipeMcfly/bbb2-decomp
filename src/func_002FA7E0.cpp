#include "ee_vu0_types.hpp"

extern "C" uint32_t func_00142F30(uint32_t value, uint32_t argument);

extern "C" void func_002FA7E0(void* value, const uint8_t* records)
{
    uint32_t address = func_00142F30(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(value)), *reinterpret_cast<const uint32_t*>(records + 0x50));

    for (int32_t i = 0; i < 5; ++i) {
        address = func_00142F30(
            address, *reinterpret_cast<const uint32_t*>(records + 0x64));
        records += 0x14;
    }
}
