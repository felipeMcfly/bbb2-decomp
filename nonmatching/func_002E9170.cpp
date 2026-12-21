#include "ee_integer_types.hpp"
#include "game_leaf_records_2e6.hpp"

extern "C" uint32_t func_001319B0();
extern "C" void func_0013F530();
extern "C" void func_002E92C0(uint8_t*);
extern "C" uint32_t func_0030A270(uint32_t);
extern "C" void func_0030A720(uint32_t);

extern "C" int32_t func_002E9170(uint32_t* state)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(state);
    bytes[0x57] = static_cast<uint8_t>(bytes[0x57] & 0xFD);
    if ((bytes[0x57] & 1) != 0) {
        func_0013F530();
        return 0;
    }
    bytes[0x56] = static_cast<uint8_t>(bytes[0x56] + 1);
    if (bytes[0x56] >= 0x10) {
        bytes[0x56] = 0xFF;
    }
    if (func_001319B0() < 0x10 || bytes[0x56] == 0xFF) {
        func_002E92C0(bytes);
        bytes[0x56] = 0;
    }
    bool pending = false;
    uint32_t* resource = state;
    for (uint32_t i = 0; i < 0x14; ++i, ++resource) {
        if (*resource != 0) {
            if (func_0030A270(*resource) == 0) {
                pending = true;
            } else {
                func_0030A720(*resource);
                *resource = 0;
            }
        }
    }
    if (!pending && *reinterpret_cast<uint16_t*>(bytes + 0x54) == 0) {
        bytes[0x57] = static_cast<uint8_t>((bytes[0x57] & 0xFD) | 2);
    }
    return 0;
}
