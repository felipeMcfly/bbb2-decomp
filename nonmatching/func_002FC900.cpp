#include "ee_integer_types.hpp"
#include "game_leaf_layouts_wave.hpp"

extern "C" uint32_t func_00142F30(uint32_t current, uint32_t resource);

extern "C" void* func_002FC900(void* current, const GameLeafOwner2FC850* owner)
{
    uint32_t index = 0;
    const GameLeafEntry2FC900* entries;

    if (owner->count_13 == 0)
        return current;

    entries = reinterpret_cast<const GameLeafEntry2FC900*>(
        static_cast<uintptr_t>(owner->allocation_00));
    while (index < owner->count_13)
    {
        const GameLeafEntry2FC900* entry =
            reinterpret_cast<const GameLeafEntry2FC900*>(
                reinterpret_cast<const uint8_t*>(entries) + index * 0xA0);
        if ((entry->flags_94 & 1u) == 0)
            current = reinterpret_cast<void*>(static_cast<uintptr_t>(func_00142F30(
                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(current)), entry->resource_84)));
        index += 1;
    }
    return current;
}
