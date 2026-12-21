#include "ee_integer_types.hpp"
#include "game_leaf_wave_slice_drafts.hpp"

extern "C" void func_0025EE30(void* object, uint32_t flags);
extern "C" void func_0025EE20(void* object);
extern "C" void func_00278900(void* object, void* destination);
extern "C" int32_t func_00161A00(uint16_t model, int32_t unknown);
extern "C" uint32_t func_00278670(void* object, int32_t first, float scale_x, float scale_y);
extern "C" void func_00279100(float scale, void* object, void* destination);
extern "C" void func_00292A00(void* object, void* destination, int32_t color,
                              int32_t enabled, int32_t red, int32_t green, int32_t blue);
extern "C" uint32_t func_002600F0(void* object, uint16_t value);

extern "C" uint32_t func_002BA320(GameLeafObject2BA320* object)
{
    if (object->state_27E != 1) {
        if (object->state_27E != 0) {
            return 0;
        }
        object->flags_4BB = (uint8_t)((object->flags_4BB & 0xFE) | 1);
        func_0025EE30(object, 0x4008);
        func_00278900(object, &object->vector_130[0]);
        object->state_27E = (int8_t)(object->state_27E + 1);
    }

    func_0025EE20(object);
    GameLeafState2BA320* state = (GameLeafState2BA320*)(uintptr_t)object->resource_294;
    if (state->value_A5 != 0) {
        if (func_00161A00(object->model_00C, 0) != 0) {
            func_00292A00(object, (uint8_t*)object + 0x780, state->value_A5, 1, 0xFF, 0xFF, 0xFF);
            func_00292A00(object, (uint8_t*)object + 0x7A0, state->value_A5, 1, 0xFF, 0xFF, 0xFF);
        }
        state->value_A5 = 0;
    }

    uint32_t result = func_00278670(object, 0, 1.0f, 1.0f);
    if (result == 0) {
        if ((object->flags_4BB & 0x80) != 0) {
            func_00279100(0.2f, object, &object->vector_130[0]);
        } else if (object->value_1A0 != 0) {
            func_00279100(0.2f, object, &object->vector_1C0[0]);
        }
        return 0;
    }
    return func_002600F0(object, (uint16_t)result);
}
