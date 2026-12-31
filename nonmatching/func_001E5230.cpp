#include "ee_vu0_types.hpp"
#include "game_leaf_wave_slice_followup.hpp"

extern "C" int32_t func_00277AC0(GameLeafStateHandlerFields* state);
extern "C" int32_t func_002600F0(GameLeafStateHandlerFields* state, int32_t code);
extern "C" void func_0025EE30(GameLeafStateHandlerFields* state, int32_t code);
extern "C" int32_t func_0025EE20(GameLeafStateHandlerFields* state);
extern "C" void func_00123FF0(float, void*, const void*);
extern "C" void func_00123F20(sceVu0FVECTOR* output, const sceVu0FVECTOR* first, const sceVu0FVECTOR* second);
extern "C" float func_00122B70(const sceVu0FVECTOR* vector);
extern "C" void* func_00149BF0(void* object, int32_t index, int32_t mode);
extern "C" void func_00124C38(const sceVu0FVECTOR* source, sceVu0FVECTOR* destination);
extern "C" void* func_0016F170(int32_t size, int32_t mode);
extern "C" void func_0027EC40(uint32_t, uint32_t, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_002789A0(float, void*);

extern "C" int32_t func_001E5230(GameLeafStateHandlerFields* state)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(state);
    sceVu0FVECTOR* const vector_f0 = reinterpret_cast<sceVu0FVECTOR*>(bytes + 0xF0);
    sceVu0FVECTOR* const vector_110 = reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x110);
    sceVu0FVECTOR* const vector_130 = reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x130);
    sceVu0FVECTOR* const vector_28c = reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x28C);
    uint8_t* const owner = reinterpret_cast<uint8_t*>(
        static_cast<uintptr_t>(state->resource_294));

    if (func_00277AC0(state) != 0)
        return func_002600F0(state, 9);

    if (state->state_27E != 1)
    {
        if (state->state_27E != 0)
            goto finish;
        state->flags_48C = static_cast<uint8_t>(state->flags_48C & 0xFE);
        state->value_A4C = 1;
        func_0025EE30(state, 0x4002);
        state->value_A48 = 0;
        state->state_27E = static_cast<int8_t>(state->state_27E + 1);
    }

    if (func_0025EE20(state) != 0)
        return func_002600F0(state, 1);

    if (*reinterpret_cast<int8_t*>(owner + 0xA6) == 1)
    {
        func_00123FF0(8.0f, vector_130, vector_110);
        *reinterpret_cast<int8_t*>(owner + 0xA6) = 2;
    }

    if (*reinterpret_cast<int8_t*>(owner + 0xA6) == 2)
    {
        func_00123F20(vector_f0, vector_f0, vector_130);
        func_00123FF0(0.9f, vector_130, vector_130);
        if (func_00122B70(vector_130) > 1.0f)
        {
            if (state->value_A48 < 1)
            {
                uint32_t stack_values[16];
                uint32_t* source = static_cast<uint32_t*>(func_00149BF0(vector_28c, 0, 0));
                for (int32_t index = 0; index < 8; ++index)
                {
                    stack_values[index * 2] = source[index * 2];
                    stack_values[index * 2 + 1] = source[index * 2 + 1];
                }
                uint8_t* const resource = static_cast<uint8_t*>(func_00149BF0(vector_28c, 0, 0x10));
                func_00124C38(reinterpret_cast<const sceVu0FVECTOR*>(stack_values),
                              reinterpret_cast<sceVu0FVECTOR*>(resource + 0x30));
                void* const first = func_0016F170(0xA00, 0);
                void* const second = func_0016F170(0xA00, 1);
                func_0027EC40(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(first)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(second)), 0xE,
                              reinterpret_cast<const uint32_t*>(stack_values), 0, 0);
                state->value_A48 = 0;
            }
            else
            {
                state->value_A48 -= 1;
            }
        }
    }

finish:
    func_002789A0(0.3799999952316284f, state);
    return 0;
}
