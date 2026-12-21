// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x0028D950-0x0028DC8F; boundary is provisional.
#include "ee_vu0_types.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" int32_t func_00286990(GameLeafTaskState28*, uint32_t);
extern "C" int32_t func_0028F460(GameLeafTaskState28*);
extern "C" int32_t func_0028F4F0(GameLeafTaskState28*);
extern "C" int32_t func_0028F670(GameLeafTaskState28*);
extern "C" int32_t func_0028CBE0(GameLeafTaskState28*);
extern "C" int32_t func_0028CAD0(GameLeafTaskState28*);
extern "C" int32_t func_0028F130(GameLeafTaskState28*);
extern "C" int32_t func_00286A60(GameLeafTaskState28*, uint32_t);
extern "C" int32_t func_00286A50(GameLeafTaskState28*);
extern "C" uint64_t func_0028FF90(GameLeafTaskState28*, uint32_t);

extern "C" uint64_t func_0028D950(GameLeafTaskState28* state)
{
    int32_t result = 0;
    if ((state->flags_9B0 & 1u) == 0 && (state->flags_9AE & 1u) != 0)
    {
        state->value_A00 = 0;
        state->flags_9B0 = static_cast<uint8_t>((state->flags_9B0 & 0xFEu) | 1u);
        state->value_97C = state->value_8B4;
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(state) + 0x9D4) = 6;
        result = func_00286990(state, 0x11);
    }
    if (result != 0)
    {
        state->value_8B0 = 0;
        state->value_8B4 = state->value_97C;
        return func_0028FF90(state, 7);
    }
    if (func_0028F460(state) != 0)
    {
        state->value_8B0 = 0;
        state->value_8B4 = state->value_97C;
        return func_0028FF90(state, 5);
    }
    if ((state->flags_8EC[0] & 3u) == 2u)
        return func_0028FF90(state, 3);
    if (func_0028F4F0(state) != 0)
    {
        state->value_8B0 = 0;
        state->value_8B4 = state->value_97C;
        return func_0028FF90(state, 4);
    }
    if (func_0028F670(state) != 0)
    {
        state->value_8B0 = 0;
        state->value_8B4 = state->value_97C;
        if (state->counter_8F2 < 100u)
            ++state->counter_8F2;
        return func_0028FF90(state, 2);
    }

    if (func_0028CBE0(state) != 0)
    {
        state->value_8B0 = 0;
        state->value_8B4 = state->value_97C;
        return func_0028FF90(state, 0x13);
    }
    if (func_0028CAD0(state) != 0)
    {
        state->value_8B0 = 0;
        state->value_8B4 = state->value_97C;
        return func_0028FF90(state, 0x14);
    }

    if ((state->flags_9B0 & 1u) == 0 && (state->flags_496 & 2u) != 0)
    {
        state->flags_9B0 = static_cast<uint8_t>((state->flags_9B0 & 0xFEu) | 1u);
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(state) + 0x9D4) = 0x0C;
        state->value_97C = state->value_8B4;
        state->value_8B0 = 0;
        state->value_8B4 = state->value_97C;
        return func_0028FF90(state, 0x0B);
    }
    if (func_0028F130(state) != 0)
    {
        state->value_8B0 = 0;
        state->value_8B4 = state->value_97C;
        return func_0028FF90(state, 0x0C);
    }
    if (state->state_935 != 1)
    {
        if (state->state_935 != 0)
            return 0;
        state->value_9AA = 0xFFFFu;
        if (state->counter_A09 == 0)
        {
            state->counter_A09 = 0x5A;
            state->counter_A08 = 1;
        }
        else
        {
            ++state->counter_A08;
        }
        if (func_00286A60(state, 5) == 0)
            return func_0028FF90(state, 0);
        state->flags_8EC[0] = static_cast<uint8_t>(state->flags_8EC[0] & 0xFCu);
        *reinterpret_cast<uint32_t*>(state->flags_8EC) = 0;
        ++state->state_935;
    }
    if ((state->flags_8EC[0] & 3u) == 2u)
        return func_0028FF90(state, 3);
    if (func_00286A50(state) == 0)
        return 0;
    return func_0028FF90(state, 0);
}
