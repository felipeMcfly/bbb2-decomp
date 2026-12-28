#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_leaf_object_2c.hpp"

extern "C" GameLeafOwner2CC040* func_0024C610();
#ifndef _WIN64
extern "C" void func_0011C0B0(void* destination, uint32_t value,
                               uint32_t size);
#endif

extern "C" void func_002CC270(uint32_t key)
{
    GameLeafOwner2CC040* owner = func_0024C610();
    GameLeafEntry2CC040* found = 0;

    if (owner != 0)
    {
        for (uint32_t index = 0; index < 4; ++index)
        {
            GameLeafEntry2CC040* entry = &owner->entries_158[index];
            if (entry->value_0A != 0 && entry->key_04 == key)
            {
                found = entry;
                break;
            }
        }
    }

    if (found != 0)
        func_0011C0B0(found, 0, 0x0C);
}
