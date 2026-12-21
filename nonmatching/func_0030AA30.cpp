#include "ee_vu0_types.hpp"

extern "C" int func_0030AA30(void* record, uint8_t value)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(record);
    const uint16_t flags = *reinterpret_cast<uint16_t*>(bytes + 0x14);
    if ((flags & 0x08u) == 0)
        return 0;

    uint32_t offset = 0x18u;
    if ((flags & 0x01u) != 0)
        offset += 4u;
    if ((flags & 0x02u) != 0)
        offset += 8u;
    if ((flags & 0x04u) != 0)
        offset += 8u;

    bytes[offset + 2u] = value;
    return 1;
}
