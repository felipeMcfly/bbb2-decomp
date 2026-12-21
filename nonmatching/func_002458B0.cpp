#include "ee_leaf_types.hpp"
#include "ee_integer_types.hpp"

extern "C" void func_002458B0(int32_t key)
{
    GameContextState* state = global_00340928;
    if (state == 0)
        return;
    uint8_t* base = reinterpret_cast<uint8_t*>(state);
    uint8_t count = base[0x179];
    if (count >= 4)
        return;
    int8_t item_count = *reinterpret_cast<int8_t*>(base + 0x19C);
    bool found = false;
    for (int32_t i = 0; i < item_count; ++i) {
        if (*reinterpret_cast<int32_t*>(base + i * 8 + 0x17C) == key) {
            found = true;
            break;
        }
    }
    if (!found)
        return;
    for (uint32_t i = 0; i < count; ++i) {
        if (*reinterpret_cast<int32_t*>(base + i * 4 + 0x164) == key)
            return;
    }
    base[0x12F] = static_cast<uint8_t>((base[0x12F] & 0xFBu) | 4u);
    base[0x179] = static_cast<uint8_t>(count + 1);
    *reinterpret_cast<int32_t*>(base + static_cast<uint32_t>(count) * 4 + 0x164) = key;
}
