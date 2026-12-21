// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent recorded in leaf_drafts; not independently validated.
#include "game_leaf_layouts_2a.hpp"

extern "C" volatile float global_00330E40[];
extern "C" int32_t func_0027C1A0(void*);
extern "C" void func_0013F530(void);

extern "C" int32_t func_002AB440(GameLeafObject2AB440* object)
{
    object->countdown_1A0 = static_cast<uint16_t>(object->countdown_1A0 - 1u);
    if (object->countdown_1A0 == 0u)
    {
        func_0013F530();
        return 0;
    }

    if (object->progress_1A2 < 0x14u)
    {
        ++object->progress_1A2;
    }
    *reinterpret_cast<float*>(object->resource_48 + 0x20) =
        global_00330E40[0] * (static_cast<float>(object->progress_1A2) / 20.0f);

    if (func_0027C1A0(reinterpret_cast<uint8_t*>(object) + 0x20) != 0)
    {
        func_0013F530();
    }
    return 0;
}

