// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002D0BC0-0x002D0C3B; boundary remains provisional.
#include "game_leaf_layouts_2d.hpp"
extern "C" void* func_00149BF0(void*, void*, uint32_t);
extern "C" void func_002D0BC0(GameLeafArray2D0BC0* object)
{
    for (int32_t index = 1; index < object->count_0C; ++index) {
        void* const resource = func_00149BF0(object->owner_00, object->owner_04,
            static_cast<uint32_t>(object->offset_08 + index * 2 + 1));
        const sceVu0FVECTOR* const source = reinterpret_cast<const sceVu0FVECTOR*>(
            static_cast<const uint8_t*>(resource) + 0x30);
        for (uint32_t component = 0; component < 4u; ++component)
            object->vectors_10[index][component] = (*source)[component];
    }
}
