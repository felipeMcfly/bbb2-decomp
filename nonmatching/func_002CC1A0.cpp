#include "game_leaf_object_2c.hpp"
#include "pc_native_primitives.hpp"

extern "C" GameLeafEntry2CC040* func_002CC360(uint32_t resource);
extern "C" uint32_t func_0024C610(void);
#ifndef _WIN64
extern "C" void func_0011C0B0(GameLeafEntry2CC040* destination, int32_t value, int32_t size);
#endif

extern "C" int32_t func_002CC1A0(const GameLeafResourceRef2CC1A0* first,
                                  const GameLeafResourceRef2CC1A0* second)
{
    if (func_002CC360(first->resource_08) != 0)
        return 0;

    GameLeafOwner2CC040* const owner = reinterpret_cast<GameLeafOwner2CC040*>(
        static_cast<uintptr_t>(func_0024C610()));
    if (owner == 0)
        return 0;

    GameLeafEntry2CC040* entry = 0;
    for (uint32_t i = 0; i < 4; ++i)
    {
        if (owner->entries_158[i].value_0A == 0)
        {
            entry = &owner->entries_158[i];
            break;
        }
    }

    if (entry == 0)
        return 0;

    func_0011C0B0(entry, 0, 0x0C);
    entry->value_0A = 1;
    entry->unknown_00 = first->resource_08;
    entry->key_04 = second->resource_08;
    entry->unknown_08 = 0x21;
    return 1;
}
