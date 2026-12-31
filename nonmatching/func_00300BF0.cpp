#include "ee_integer_types.hpp"

extern "C" void func_003084B0(uint32_t value, uint32_t resource);
extern "C" void func_00305AD0(uint32_t first, uint32_t second);

extern "C" void func_00300BF0(uint32_t* block)
{
    int32_t index;
    uint32_t limit;

    for (index = 0; index < 0x1A; ++index) {
        uint32_t* entry = block + index * 2;
        if (entry[1] != 0) {
            func_003084B0(entry[2], entry[1]);
        }
    }
    limit = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(block) + 0x150);
    if (limit > 10) {
        limit = 10;
    }
    for (index = 0; index < static_cast<int32_t>(limit); ++index) {
        uint32_t* entry = block + 0xD4 / 4 + index * 2;
        if (entry[0] != 0) {
            func_00305AD0(entry[0], entry[1]);
        }
    }
}
