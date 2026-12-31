#include "pc_runtime_memory.hpp"
// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent recorded in leaf_drafts; not independently validated.
#include "game_leaf_layouts_2a.hpp"

extern "C" int32_t func_002A67C0(void*);
extern "C" uint32_t func_0013F9F0(uint32_t resource, uint32_t size, uint16_t priority,
                                  uint16_t tag, uint32_t callback, uint32_t flags);
extern "C" float func_0030C0D0(uint32_t value);
extern "C" void func_00123408(float, void*);
extern "C" void func_00124C38(sceVu0FVECTOR destination,
                               const sceVu0FVECTOR source);

extern "C" void func_002A6960(const sceVu0FVECTOR* source, uint32_t value,
                               uint32_t value_50, uint32_t value_54,
                               uint32_t value_58, uint32_t value_5C)
{
    GameLeafPayload2A6960* const payload =
        bleach::pc::ee_data_pointer<GameLeafPayload2A6960>(func_0013F9F0(
            0x002A67C0u, 0x300u, 0x240u, 0x309u, 2u, 6u));
    if (payload == 0)
    {
        return;
    }

    for (uint32_t i = 0; i < 4u; ++i)
    {
        payload->vector_00[i] = (*source)[i];
    }
    func_00123408(func_0030C0D0(value), payload->vector_10);
    func_00124C38(payload->vector_10, *source);
    payload->values_50[0] = value_50;
    payload->values_50[1] = value_54;
    payload->values_50[2] = value_58;
    payload->values_50[3] = value_5C;
}

