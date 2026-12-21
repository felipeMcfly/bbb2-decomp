#include "ee_integer_types.hpp"

extern "C" void* func_0013F9F0(uint32_t entry, uint32_t size, uint32_t heap,
                                uint32_t flags, uint32_t priority, uint32_t option);

extern "C" void func_0029D710(uint8_t value, uint32_t object)
{
    uint8_t* const record = static_cast<uint8_t*>(
        func_0013F9F0(0x0029D550u, 0x48u, 0x180u, 0x2000u, 2u, 0u));
    if (record != 0) {
        *reinterpret_cast<uint32_t*>(record) = 0x00030000u;
        *reinterpret_cast<uint32_t*>(record + 4) = object;
        record[0x44] = value;
    }
}
