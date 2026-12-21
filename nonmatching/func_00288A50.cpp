#include "ee_integer_types.hpp"

extern "C" void func_0025A1E0(void* destination);

extern "C" uint32_t func_00288A50(uint8_t* parser, uint8_t* output)
{
    uint32_t entry_address = *reinterpret_cast<uint32_t*>(parser + 0x08);
    const uint8_t* entry = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(entry_address));

    output[0x8E3] = 1;
    output[0x8E4] = 1;
    output[0x8E5] = static_cast<uint8_t>(*reinterpret_cast<const uint16_t*>(entry + 0x04));
    output[0x8E6] = static_cast<uint8_t>(*reinterpret_cast<const uint16_t*>(entry + 0x06));
    output[0x8E7] = 0;
    func_0025A1E0(output + 0x3CE);
    *reinterpret_cast<uint32_t*>(parser + 0x08) = entry_address + static_cast<uint32_t>(entry[0x02]) * 4u;
    return 1u;
}
