// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent recorded in leaf_drafts; not independently validated.
#include "game_leaf_record_2b.hpp"

extern "C" volatile float global_003311F0[];
extern "C" int32_t func_0027C1A0(void*);
extern "C" void func_0013F530(void);

extern "C" int32_t func_002B11D0(GameLeafObject2B11D0* object)
{
    object->countdown_1D0 = static_cast<uint16_t>(object->countdown_1D0 - 1u);
    if (object->countdown_1D0 == 0u)
    {
        func_0013F530();
        return 0;
    }

    if (object->progress_1D2 < 0x14u)
    {
        ++object->progress_1D2;
    }
    *reinterpret_cast<float*>(object->resource_78 + 0x10) =
        global_003311F0[0] * (static_cast<float>(object->progress_1D2) / 20.0f);

    if (func_0027C1A0(reinterpret_cast<uint8_t*>(object) + 0x50) != 0)
    {
        func_0013F530();
    }
    return 0;
}

