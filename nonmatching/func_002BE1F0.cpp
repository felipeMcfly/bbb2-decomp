#include "ee_vu0_types.hpp"

// Field widths and offsets follow the exported instructions for 0x002BE1F0.
// The record's meanings are unknown; the allocator request is 0x300 bytes.
struct GameLeafObject2BE1F0
{
    uint8_t unknown_00_2F[0x30];
    uint32_t value_30;
    uint32_t value_34;
    uint32_t value_38;
    uint8_t unknown_3C_3F[4];
    uint8_t value_40;
    uint8_t value_41;
    uint8_t unknown_42_43[2];
    uint32_t value_44;
    uint8_t unknown_48_2FF[0x2B8];
};

extern "C" void* func_0013F9F0(uint32_t entry, uint32_t size, uint32_t heap,
                               uint32_t type, uint32_t priority, uint32_t flags);

extern "C" void func_002BE1F0(uint8_t value_41, uint32_t value_30,
                              uint32_t value_38, uint32_t value_44,
                              uint8_t value_40)
{
    GameLeafObject2BE1F0* const object = static_cast<GameLeafObject2BE1F0*>(
        func_0013F9F0(0x002BDF90u, 0x300u, 0x240u, 0x303u, 2u, 6u));
    if (object != 0) {
        object->value_41 = value_41;
        object->value_38 = value_38;
        object->value_44 = value_44;
        object->value_30 = value_30;
        object->value_40 = value_40;
    }
}
