#include "ee_leaf_types.hpp"

extern "C" void* func_002CB350(uint32_t key);

extern "C" void func_002456E0(uint32_t key)
{
    GameContextState* state = global_00340928;
    if (state == 0 || state->unknown_204_263[0x40] >= 8)
        return;

    uint8_t* bytes = reinterpret_cast<uint8_t*>(state);
    void* record = func_002CB350(key);
    if (record == 0)
        return;

    uint8_t count = bytes[0x244];
    uint8_t* record_bytes = static_cast<uint8_t*>(record);
    uint8_t index = 0;
    while (index < count) {
        uint8_t* entry = bytes + 0x204 + static_cast<unsigned int>(index) * 8;
        if (*reinterpret_cast<uint16_t*>(entry + 4) == record_bytes[0x12]) {
            ++entry[6];
            if (*reinterpret_cast<uint16_t*>(record_bytes + 0xC) == 0x2600)
                entry[7] = 1;
            return;
        }
        ++index;
    }

    uint8_t* entry = bytes + 0x204 + static_cast<unsigned int>(count) * 8;
    if (*reinterpret_cast<uint16_t*>(record_bytes + 0xC) == 0x2600)
        entry[7] = 1;
    *reinterpret_cast<uint32_t*>(entry) = *reinterpret_cast<uint32_t*>(record_bytes + 8);
    *reinterpret_cast<uint16_t*>(entry + 4) = record_bytes[0x12];
    entry[6] = 1;
    bytes[0x244] = static_cast<uint8_t>(count + 1);
}
