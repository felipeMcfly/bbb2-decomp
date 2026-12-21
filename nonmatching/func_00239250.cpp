#include "ee_integer_types.hpp"

extern "C" const void* func_001BE860(void);
extern "C" const void* func_00313820(const void* table, int32_t index);
extern "C" void func_0013F5A0(const void* callback);
extern "C" void func_0013F590(const void* callback);
extern "C" void func_0013F570(const void* callback);

// Provisional reconstruction from the exported instruction listing.
// Exported inclusive extent: 0x00239250-0x002393BB; boundary remains provisional.
extern "C" uint32_t func_00239250(void* object)
{
    uint8_t* const bytes = static_cast<uint8_t*>(object);

    for (int32_t index = 0; index < 0x60; ++index)
    {
        const void* const table = func_001BE860();
        const uint32_t table_group = *reinterpret_cast<uint32_t*>(bytes);
        const int32_t table_index = static_cast<int32_t>(table_group * 0x60u) + index;
        const uint8_t* const source = static_cast<const uint8_t*>(
            func_00313820(table, table_index));
        uint8_t* const record = bytes + 4 + index * 0x34;

        for (int32_t word = 0; word < 5; ++word)
        {
            *reinterpret_cast<uint32_t*>(record + 4 + word * 4) =
                *reinterpret_cast<const uint32_t*>(source + word * 4);
        }
        for (int32_t halfword = 0; halfword < 16; ++halfword)
        {
            *reinterpret_cast<uint16_t*>(record + 0x18 + halfword * 2) =
                *reinterpret_cast<const uint16_t*>(source + 0x14 + halfword * 2);
        }

        *reinterpret_cast<uint32_t*>(bytes + 0x1384 + index * 4) =
            *reinterpret_cast<uint32_t*>(record + 4);
    }

    *reinterpret_cast<uint32_t*>(bytes + 0x1508) = 0;
    *reinterpret_cast<uint32_t*>(bytes + 0x1504) = 0;
    func_0013F5A0(reinterpret_cast<const void*>(0x002390F0u));
    func_0013F590(reinterpret_cast<const void*>(0x002390E0u));
    func_0013F570(reinterpret_cast<const void*>(0x002390D0u));
    return 1;
}