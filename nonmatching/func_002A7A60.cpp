#include "pc_runtime_memory.hpp"
// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent recorded in leaf_drafts; not independently validated.
#include "game_leaf_layouts_2a.hpp"

extern "C" int32_t func_002A7950(void*);
extern "C" uint32_t func_0013F9F0(uint32_t resource, uint32_t size, uint16_t priority,
                                  uint16_t tag, uint32_t callback, uint32_t flags);
extern "C" void func_0030C070(void* vector);
extern "C" void func_00123FF0(float scale, void* destination,
                               const void* source);

extern "C" void func_002A7A60(const GameLeafObject2A7A60Source* source,
                               uint32_t value_70, uint32_t value_74,
                               uint32_t value_78, uint32_t value_7C)
{
    GameLeafPayload2A7A60* const payload =
        bleach::pc::ee_data_pointer<GameLeafPayload2A7A60>(func_0013F9F0(
            0x002A7950u, 0x210u, 0x240u, 0x309u, 2u, 6u));
    if (payload == 0)
    {
        return;
    }

    for (uint32_t i = 0; i < 4u; ++i)
    {
        payload->vector_00[i] = source->vector_30[i];
        payload->vector_20[i] = source->vector_20[i];
    }
    payload->vector_20[3] = 1.0f;
    func_0030C070(payload->vector_20);
    func_00123FF0(-3.0f, payload->vector_20, payload->vector_20);
    payload->values_70[0] = value_70;
    payload->values_70[1] = value_74;
    payload->values_70[2] = value_78;
    payload->values_70[3] = value_7C;
}

