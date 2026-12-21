#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

extern "C" const uint8_t global_00331C60[];
extern "C" const uint8_t global_00331E40[];

extern "C" void func_002C5AC0(uint8_t* object, uint8_t value, uint32_t kind, uint32_t copy_table)
{
    for (uint32_t index = 0; index < 8; ++index) {
        uint8_t* slot = object + index * 0x20;
        slot[0x740] = value;
        if (copy_table == 0) {
            const uint8_t* source = global_00331C60 + static_cast<uint32_t>(slot[0x740]) * 0x20;
            for (uint32_t word = 0; word < 8; ++word) {
                uint32_t data;
                const uint8_t* bytes = source + word * 4;
                data = static_cast<uint32_t>(bytes[0]) |
                       (static_cast<uint32_t>(bytes[1]) << 8) |
                       (static_cast<uint32_t>(bytes[2]) << 16) |
                       (static_cast<uint32_t>(bytes[3]) << 24);
                *reinterpret_cast<uint32_t*>(slot + 0x748 + word * 4) = data;
            }
        }
        slot[0x848] = 0;
        slot[0x850] = 0;
        uint8_t* entry = object + index * 0x60;
        if (kind == 0xC) {
            entry[0xB36] = 0xFF;
            entry[0xB37] = 0x0C;
            *reinterpret_cast<uint16_t*>(entry + 0xB30) = 0;
            *reinterpret_cast<uint16_t*>(entry + 0xB34) = 0;
            entry[0xB38] = 0;
            entry[0xB39] = 0;
        } else if (global_00331E40[kind * 0x1A0 + index * 0x34 + 0x30] == 0) {
            entry[0xB36] = static_cast<uint8_t>(index + kind * 8);
            entry[0xB37] = static_cast<uint8_t>(kind);
            *reinterpret_cast<uint16_t*>(entry + 0xB30) = 0;
            *reinterpret_cast<uint16_t*>(entry + 0xB34) = 0;
            entry[0xB38] = 0;
            entry[0xB39] = 0;
        }
    }
}
