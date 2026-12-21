#include "ee_vu0_types.hpp"
#include "game_leaf_record_27bf.hpp"

extern "C" void func_00124100(void* destination, const void* source,
                                const void* context);

extern "C" void func_0027C5C0(GameLeafObject27C5C0* object,
                               const void* context)
{
    uint8_t index;
    GameLeafEntry27C5C0* entries;
    GameLeafEntry27C5C0* entry;

    if (object->count_1E == 0)
        return;

    entries = reinterpret_cast<GameLeafEntry27C5C0*>(
        static_cast<uintptr_t>(object->entries_28));
    for (index = 0; index < object->count_1E; ++index)
    {
        entry = reinterpret_cast<GameLeafEntry27C5C0*>(
            reinterpret_cast<uint8_t*>(entries) + index * 0x30);
        func_00124100(entry, entry, context);
        if (entry->type_24 == 1)
            func_00124100(&entry->vector_10, &entry->vector_10, context);
    }
}
