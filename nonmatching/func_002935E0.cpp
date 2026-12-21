#include "game_leaf_wave_slice.hpp"

extern "C" uint32_t func_0014ACF0(void* destination, uint32_t size,
                                    uint32_t flags);
extern "C" GameLeafRecord30C270* func_0030C270(
    GameLeafTable30C270* table, int32_t index);
extern "C" void* func_0012C520(void);
extern "C" void func_0027FFA0(uint16_t value_20,
                                GameLeafObject2935E0* object,
                                void* subobject, void* context,
                                uint16_t value_22);
extern "C" void func_0030E140(void* subobject);
extern "C" void func_0030E420(void* subobject);

// Registered as a callback by 0x00293970. The caller does not consume the
// return value, and the listing leaves v0 at zero on returning paths.
extern "C" void func_002935E0(GameLeafObject2935E0* object)
{
    for (;;) {
        if (object->state_340 != 0u) {
            if (object->flag_344 != 0u)
                return;

            func_0030E140(object->subobject_1D4);
            func_0030E420(object->subobject_2A0);
            continue;
        }

        if (func_0014ACF0(&object->allocation_250, 0xA00u, 1u) == 0u)
            continue;

        {
            GameLeafRecord30C270* record =
                func_0030C270(object->table_30, object->index_34);
            void* context = func_0012C520();
            func_0027FFA0(record->value_20, object, object->subobject_20,
                          context, record->value_22);
        }
        object->state_340 = 1u;
        return;
    }
}
