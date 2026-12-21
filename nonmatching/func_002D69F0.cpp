#include "ee_integer_types.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" uint32_t* func_0024C610(void);

extern "C" void func_002D69F0(int32_t value)
{
    uint32_t* table = func_0024C610();
    if (table == 0)
        return;

    int32_t first_empty = -1;
    int32_t index = 0;
    uint32_t* slot = table;
    do {
        if (first_empty == -1 && slot[0x4F4 / 4] == 0)
            first_empty = index;
        if (slot[0x4F4 / 4] == static_cast<uint32_t>(value))
            break;
        ++index;
        slot += 0x40 / 4;
    } while (index < 4);

    if (first_empty == -1)
        return;

    uint8_t* record = reinterpret_cast<uint8_t*>(table) + first_empty * 0x40 + 0x4C0;
    uint32_t stored = *reinterpret_cast<uint32_t*>(record + 0x34);
    if (stored == static_cast<uint32_t>(value))
        record[0x33] = 1;
}
