#include "pc_runtime_memory.hpp"
#include "ee_integer_types.hpp"

extern "C" uint8_t* func_001A09C0(void);
extern "C" BLEACH_EE_GLOBAL_ARRAY(uint8_t, 00389C90);

extern "C" uint32_t func_00285520(uint8_t* cursor)
{
    uint8_t* packet = reinterpret_cast<uint8_t*>(*reinterpret_cast<uint32_t*>(cursor + 8));
    uint16_t tag = *reinterpret_cast<uint16_t*>(packet + 4);
    uint32_t index = tag;
    if (index != 0xFFFFu) {
        index &= 0x7FFFu;
        if ((tag & 0x8000u) == 1u) {
            if (index < 0x100u) {
                uint8_t* bits = global_00389C90 + (index >> 3);
                *bits |= static_cast<uint8_t>(1u << (tag & 7u));
            }
        } else if ((tag & 0x8000u) == 0) {
            if (index < 10000u) {
                uint8_t* bits = func_001A09C0() + (index >> 3);
                *bits |= static_cast<uint8_t>(1u << (tag & 7u));
            }
        }
    }
    uint8_t advance = packet[2];
    *reinterpret_cast<uint32_t*>(cursor + 8) += static_cast<uint32_t>(advance) * 4u;
    return 1;
}
